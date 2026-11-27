x64:
    load "bin/spoof.x64.o"
        merge

    load "bin/spoof.x64.bin"
        linkfunc "spoofStub"

    load "bin/hooks.x64.o"
        merge
