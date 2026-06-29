# multibloxer

allows you to run multiple roblox clients very easily

# HOW TO USE

1. make or log in to your roblox alt in the web (requires a PC)
	- either using the roblox account switcher, an incognito tab, or a different browser profile (i will not explain how to do this)
2. download the `multibloxer.exe` file from the `Releases` page
3. run it
4. join a private server from your main
5. then switch to your alt and also join
6. once you are done, run the exe again to close it to use roblox normally again

# description

run the app and now you can open as many roblox clients as you want...

...or run the app again so you can open only one roblox client

**NOTE:** this is NOT an injector or hacks. this is a simple utility which does NOT interfere with the roblox client in ANY way

# is this safe to use?

COME ON BRO just read the `main.c` file, this thing is like a 20 kB executable :sob:

# build

build using gcc:
```bash
gcc -mwindows -o multibloxer.exe main.c
```

minified build:
```bash
gcc -mwindows -O3 -s -ffunction-sections -fdata-sections -Wl,--gc-sections -o multibloxer.exe main.c
```bash

`main_v1.c` is the minified version creating the mutex and that's it (it will need you to use task manager to close it though)
