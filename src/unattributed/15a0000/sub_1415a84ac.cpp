// name: WinMainEntry  // src: GUESS (confidence: medium) (fetches startup ShowWindow and command line, then calls the WinMain-shaped function with the image b)

// Opaque_1415a84ac_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a84ac_ctx;
extern "C" char __ImageBase;
extern "C" unsigned short GetStartupShowWindow(void* a1);  // 1415a8c10
extern "C" char* crt_get_narrow_winmain_command_line(void);  // 1415a9c36
extern "C" long long WinMain_51300(void* hInst, unsigned hPrev, char* cmd, unsigned show);  // 140651300

extern "C" long long sub_1415a84ac(Opaque_1415a84ac_ctx* ctx /* src: GUESS (low) */) {
    unsigned short show = GetStartupShowWindow(ctx);  // src: GUESS (medium)
    char* cmd = crt_get_narrow_winmain_command_line();  // src: GUESS (medium)
    // hInst is the module image base (0x140000000)
    return WinMain_51300(&__ImageBase, 0, cmd, show);
}
