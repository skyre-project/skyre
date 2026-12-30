// name: stbi__jpeg_get_bits  // src: GUESS (confidence: medium) (refills bit buffer via fill_bits, rotl/mask extraction, matches stb_image's JPEG bit reader)
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415dd6c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415dd6c0_self {
    unsigned char _pad_0[0x4720];
    unsigned int bitBuffer;               // 4720  src: GUESS (medium)
    int bitCount;                        // 4724  src: GUESS (low)
};
static_assert(sizeof(Struct_1415dd6c0_self) == 0x4728, "Struct_1415dd6c0_self layout");
}

struct stbi_jpeg;
extern "C" void stbi_grow_buffer_unsafe(void* j);  // 1415dd8e0
extern "C" unsigned int DAT_141b54f80[];

extern "C" unsigned int sub_1415dd6c0(Struct_1415dd6c0_self* self /* src: GUESS (high) */, int bitsWanted /* src: GUESS (medium) */) {
    int bitCount = self->bitCount;  // src: GUESS (medium) bits available in buffer
    s64 index = bitsWanted;  // src: GUESS (medium)
    if (bitCount < bitsWanted) {
        stbi_grow_buffer_unsafe(self);
        bitCount = self->bitCount;
    }
    unsigned int rotated = _rotl(self->bitBuffer, index);  // src: GUESS (medium)
    self->bitCount = bitCount - (int)index;
    unsigned int mask = Table_stbi_jpeg_huffman_decode[index];  // src: GUESS (low)
    self->bitBuffer = rotated & ~mask;
    return rotated & mask;
}
