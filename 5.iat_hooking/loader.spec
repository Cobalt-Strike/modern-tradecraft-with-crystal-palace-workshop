#
# Simple IAT hooking spec
#

x64:
	load "bin/loader.x64.o"
		make pic +gofirst +optimize

		dfr "resolve" "ror13"
		mergelib "../libtcg/libtcg.x64.zip"

		load "bin/pico.x64.o"
            make object

            load "bin/hooks.x64.o"
                merge

            mergelib "../libtcg/libtcg.x64.zip"
            addhook "USER32$MessageBoxA" "_MessageBoxA"

            export
        
        link "pico_data"
        
		push $DLL
			link "dll_data"

	export
