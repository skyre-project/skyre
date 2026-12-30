// name: png_set_read_fn  // src: LIBPNG (between matched neighbours of the same object 0.683; declared png_set_read_fn)
// sub_1411a18e0 -- png_set_read_fn(png, io_ptr, read_fn): store io_ptr (+0x128) and the read callback (+0x120, default
// sub_1411a1870); if a write callback is also set (+0x118) warn twice, null it; clear the progressive callback (+0x280).
#include "types/PngReadContext.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "global_names.h"

namespace {
// Struct_1411a18e0_png: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1411a18e0_png {
    unsigned char _pad_0[0x118];
    void* writeDataFn;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x160];
    void* outputFlushFn;  // 280  src: GUESS (low)
};
}
extern "C" char str_141ab8e20[];
extern "C" char str_141ab8e68[];
extern "C" void png_default_read_data(char* self, void* buffer, unsigned long long n);  // 1411a1870
extern "C" void png_warning_a16f0(PngReadContext*, const char*);  // 1411a16f0
extern "C" void sub_1411a18e0(PngReadContext* png, void* io_ptr, void* read_fn) {
    if (png == 0) return;
    png->ioPtr = io_ptr;
    void* fn = (void*)png_default_read_data;
    if (read_fn != 0) fn = read_fn;
    png->ioDataFn = fn;
    if (((Struct_1411a18e0_png*)png)->writeDataFn != 0) {
        ((Struct_1411a18e0_png*)png)->writeDataFn = 0;
        png_warning_a16f0(png, str_ItSAnErrorToSetBothReadDataFnAndWrite);
        png_warning_a16f0(png, str_sameStructureResettingWriteDataFnToNULL);
    }
    ((Struct_1411a18e0_png*)png)->outputFlushFn = 0;
}
