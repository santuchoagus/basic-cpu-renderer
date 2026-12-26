CC = clang
SDL3 = vendor/SDL3.xcframework/macos-arm64_x86_64
CFLAGS = -Iinclude -F$(SDL3) -framework SDL3
all:
	$(CC) main.c -o sdl3test \
		$(CFLAGS) \
		-Wl,-rpath,$(PWD)/$(SDL3)

clean:
	rm -f sdl3test

.PHONY: all clean
