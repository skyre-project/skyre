// name: png_get_uint_31  // src: LE_MAP (_png_get_uint_31, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2)
// sub_1411a85b0 -- png_get_uint_31(png, buf): read a big-endian 32-bit value; values above 0x7fffffff raise
// png_error "PNG unsigned integer out of range.".
#include "types/Struct_141196a30.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "global_names.h"  // global names
struct PngReadContext;

namespace {
// Struct_1411a85b0_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411a85b0_buf {
    unsigned char highByte;                // 00  src: GUESS (medium)
    unsigned char midHighByte;                // 01  src: GUESS (medium)
    unsigned char midLowByte;                // 02  src: GUESS (medium)
    unsigned char lowByte;                // 03  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_1411a85b0_buf) == 0x8, "Struct_1411a85b0_buf layout");
}
extern "C" char str_141ab98d0[];
extern "C" void png_error(PngReadContext*, const char*);  // 1411a14b0
extern "C" unsigned sub_1411a85b0(Struct_141196a30* png /* src: GUESS (medium) */, const Struct_1411a85b0_buf* buf /* src: GUESS (medium) */) {
    unsigned value = (((unsigned)(const unsigned char)buf->highByte * 0x100 + (unsigned)(const unsigned char)buf->midHighByte) * 0x100 + (unsigned)(const unsigned char)buf->midLowByte) * 0x100 + (unsigned)(const unsigned char)buf->lowByte;  // src: GUESS (high) big-endian byte assembly
    if (value > 0x7fffffffu) png_error((PngReadContext*)png, str_PNGUnsignedIntegerOutOfRange);  // PNG spec limits uint31 values (src: GUESS (low))
    return value;  // src: GUESS (low)
}
