// name: png_crc_read  // src: LIBPNG (between matched neighbours of the same object 0.947; declared png_crc_read)
// sub_1411a7d20 -- if png is non-null: sub_1411a18c0(png) then forward to sub_141196a30(png, a, b).
#include "types/Struct_141196a30.h"
#include "field_vcall_array_lock_bit_helpers.h"

// Opaque_1411a7d20_length: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411a7d20_length;
// arity: sub_1411a18c0 tail-jumps to the write callback [png+0x120] with rdx/r8 untouched (png_write_data); retail calls
// it at +0x1d before touching rdx/r8, so (png, a, b) are forwarded.
extern "C" void png_read_data_a18c0(void*, void*, void*);  // 1411a18c0
extern "C" void png_calculate_crc(Struct_141196a30*, void*, void*);
extern "C" void sub_1411a7d20(Struct_141196a30* png /* src: GUESS (medium) */, void* data /* src: GUESS (low) */, Opaque_1411a7d20_length* length /* src: GUESS (low) */) {
    if (png) {
        png_read_data_a18c0(png, data, length);
        png_calculate_crc(png, data, length);
    }
}
