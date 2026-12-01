#
# Simple Reflective DLL build spec
#

x64:
	load "bin/loader.x64.o"
		make pic +gofirst +optimize

        load "bin/services.x64.o"
            merge

		dfr "resolve" "ror13" "KERNEL32, NTDLL"
        dfr "resolve_ext" "strings"
		mergelib "../libtcg/libtcg.x64.zip"

		run "../tradecraft/guardrails/guardrails.spec" %username

		push $DLL
			link "my_data"

	disassemble "coff_merging_out.txt"
	export
