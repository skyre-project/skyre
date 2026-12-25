// name: png_write_data  // src: GUESS (confidence: high) (calls write_data_fn at +0x118 or errors with "Call to NULL write function", matching libpng's png_wr)
// sub_1411a1850: png_write_data - dispatch write_data_fn at +0x118 or call png_error
#include "types/Struct_1411a1850.h"
#include <stddef.h>
struct PngReadContext;

extern "C" void png_error(PngReadContext* obj, const char* s);  // 1411a14b0

extern "C" void sub_1411a1850(Struct_1411a1850* obj, void* data, size_t length) {
    typedef void (*WriteFn)(char*, void*, size_t);
    WriteFn fn = (WriteFn)obj->unk118;
    if (fn)
        fn((char*)obj, data, length);
    else
        png_error((PngReadContext*)obj, "Call to NULL write function");
}
