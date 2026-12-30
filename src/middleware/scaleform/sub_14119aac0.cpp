// name: png_write_init  // src: GUESS (confidence: medium) (warns of a program built with another libpng version, then calls png_write_init_3 (sub_14119ad00))
// libpng: png_bad_version-style reporter (formats version strings, resets error state, tail-calls sub_14119ad00)
#include "types/PngReadContext.h"
extern "C" int crt_sprintf(char* dst, const char* fmt, ...);  // 140226ba0
extern "C" void png_warning_a16f0(PngReadContext* obj, char* s);  // 1411a16f0
extern "C" void png_error(PngReadContext* obj, const char* s);  // 1411a14b0
extern "C" long long png_write_init_3(void* p, const char* s, int z);  // 14119ad00

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14119aac0(PngReadContext* p) {
    void* pngCtx;
    char Buffer[80];
    if (!p)
        return 0;
    pngCtx = p;
    p->warningHandler = 0;
    crt_sprintf(Buffer, "Application was compiled with png.h from libpng-%.20s", "1.0.6 or earlier");
    png_warning_a16f0(p, Buffer);
    crt_sprintf(Buffer, "Application  is  running with png.c from libpng-%.20s", "1.2.18");
    png_warning_a16f0(p, Buffer);
    p->errorHandler = 0;
    p->flags = 0;
    png_error(p, "The png struct allocated by the application for writing is too small.");
    p->errorHandler = 0;
    p->flags = 0;
    png_error(p, "The info struct allocated by the application for writing is too small.");
    return png_write_init_3(&pngCtx, "1.0.6 or earlier", 0);
}
