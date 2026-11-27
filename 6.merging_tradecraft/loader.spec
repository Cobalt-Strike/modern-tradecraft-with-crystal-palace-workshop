#
# Merge tradecraft into loader & PICO
#

x64:
	load "bin/loader.x64.o"
		make pic +gofirst +optimize

		dfr "resolve" "ror13"
		mergelib "../libtcg/libtcg.x64.zip"

		run "../tradecraft/stackspoof/stackspoof.spec"
        attach "KERNEL32$VirtualAlloc" "_VirtualAlloc"

		.pico
        link "pico_data"
        
		push $DLL
			link "dll_data"

	export

pico.x64:
	load "bin/pico.x64.o"
		make object

		load "bin/hooks.x64.o"
			merge

		mergelib "../libtcg/libtcg.x64.zip"
		run "../tradecraft/stackspoof/stackspoof.spec"
		addhook "KERNEL32$VirtualAlloc" "_VirtualAlloc"

	export
