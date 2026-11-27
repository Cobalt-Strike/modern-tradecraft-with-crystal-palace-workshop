x64:
    load "bin/username.x64.o"
        merge

    pack $username "z" %username
    patch "username" $username
