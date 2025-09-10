#include "SKSE/interfaces.h"

static void SKSEMessageHandler(SKSE::MessagingInterface::Message* message)
{
	static auto consoleLog = RE::ConsoleLog::GetSingleton();
	
	switch (message->type) {

	case SKSE::MessagingInterface::kDataLoaded:
		if (consoleLog) {
			consoleLog->Print("This message is shown in skyrim console after the game loads into the main menu");
		}
		break;

	case SKSE::MessagingInterface::kPostLoadGame: {
		if (consoleLog) {
			consoleLog->Print("This message is shown in skyrim console after the player loads a savegame");
		}
		break;
	}

	default:
		break;
	}
}

//This can be considered the plugin's entry point
//Put initialization logic here
SKSEPluginLoad(const SKSE::LoadInterface* a_skse)
{
	auto g_messaging = reinterpret_cast<SKSE::MessagingInterface*>(a_skse->QueryInterface(SKSE::LoadInterface::kMessaging));
	if (!g_messaging) {
		SKSE::log::critical("Failed to load messaging interface! This error is fatal, plugin will not load.");
		return false;
	}

	//SKSE logger, by default writes to a textfile log with this plugin's name
	SKSE::log::info("loaded");

	SKSE::Init(a_skse);

	//Allocating the default trampoline
	//This where absolute jump instructions are stored for function detours
	//This size (1kB) is usually enough for most plugins
	SKSE::AllocTrampoline(1 << 10);

	g_messaging->RegisterListener("SKSE", SKSEMessageHandler);

	return true;
}