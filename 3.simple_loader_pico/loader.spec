#
# Simple Reflective DLL build spec
#

x64:
	load "bin/loader.x64.o"
		make pic +gofirst

		dfr "resolve" "ror13"
		mergelib "../libtcg/libtcg.x64.zip"

		push $DLL
			link "my_data"

		load "bin/free.x64.o"
			make object
			export
			link "my_bof"
	
	export
