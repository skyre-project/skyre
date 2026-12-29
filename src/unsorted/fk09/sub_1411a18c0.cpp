// name: png_read_data  // src: GUESS (confidence: high) (calls the read callback at +0x120 and errors "Call to NULL read function", matching libpng's png_rea)
// sub_1411a18c0: libpng png_read_data callback dispatcher (calls fn at +0x120 or errors if null)
#include "types/PngReadContext.h"
#include <stddef.h>

extern "C" void png_error(PngReadContext* obj, const char* s);  // 1411a14b0

extern "C" void sub_1411a18c0(PngReadContext* pngReadContext, void* buffer /* src: GUESS (medium) */, size_t length /* src: GUESS (medium) */) {
    void (*fn)(char*, void*, size_t) = (void (*)(char*, void*, size_t))pngReadContext->ioDataFn;
    if (fn)
        fn((char*)pngReadContext, buffer, length);
    else
        png_error(pngReadContext, "Call to NULL read function");
}
