#
# Simple Reflective DLL build spec
#

x64:
    generate $KEY 8192

	load "bin/loader.x64.o"
		make pic +gofirst

		dfr "resolve" "ror13"
		mergelib "../libtcg/libtcg.x64.zip"

		push $DLL
            mask "xor" $KEY "length"
			link "my_data"

        push $KEY
            prepend "length"
            link "my_key"

	export
