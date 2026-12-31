// name: png_write_data  // src: GUESS (confidence: high) (calls write_data_fn at +0x118 or errors with "Call to NULL write function", matching libpng's png_wr)
// sub_1411a1850: png_write_data - dispatch write_data_fn at +0x118 or call png_error
#include "types/png_struct.h"
#include <stddef.h>

extern "C" void png_error(png_struct* obj, const char* s);  // 1411a14b0

extern "C" void sub_1411a1850(png_struct* obj, void* data, size_t length) {
    typedef void (*WriteFn)(char*, void*, size_t);
    WriteFn fn = (WriteFn)obj->write_data_fn;
    if (fn)
        fn((char*)obj, data, length);
    else
        png_error((png_struct*)obj, "Call to NULL write function");
}
