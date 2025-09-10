-- set minimum xmake version
set_xmakever("2.8.2")

-- includes
add_defines("SKYRIM_SUPPORT_AE")
includes("lib/commonlibsse")

-- set project
set_project("commonlibsse-template")
set_version("0.0.1")
set_license("MIT")

-- set defaults
set_languages("c++23")
set_warnings("allextra")

-- add rules
add_rules("mode.debug", "mode.releasedbg")
add_rules("plugin.vsxmake.autoupdate")

-- set policies
set_policy("package.requires_lock", true)

-- targets
target("commonlibsse-template")
    -- add dependencies to target
    add_deps("commonlibsse")

    -- add commonlibsse plugin
    add_rules("commonlibsse.plugin", {
        name = "commonlibsse-template",
        author = "sigil",
        description = "Template plugin for use with poe3's commonlibsse"
    })

	-- add_rules("copy_to_skyrim")
	
	--after_load(function (target)
    --    local dest = get_config("Skyrim64Path")
    --    if dest and #dest > 0 then
    --        target:set_targetdir(dest)
    --    end
    --end)

    -- add src files
    add_files("src/**.cpp")
    add_headerfiles("include/**.h")
    add_includedirs("include")
    set_pcxxheader("include/pch.h")
