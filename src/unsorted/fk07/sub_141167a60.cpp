// name: AppendVertexStreams  // src: GUESS (confidence: low) (writes three 16-byte vectors to parallel buffers at a shared index, then increments that index)
// sub_141167a60: append 3 x __m128 streams into parallel buffers at index [this + 0x88]
#include "types/Struct_141167a60.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_141167a60_unk80_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141167a60_unk80_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_141167a60_unk80_el) == 0x10, "Struct_141167a60_unk80_el layout");
}

extern "C" void sub_141167a60(Struct_141167a60* self, const __m128* src) {
    int idx = self->unk88;
    *(__m128*)((Struct_141167a60_unk80_el*)self->unk80)[idx].unk00 = src[0];
    *(__m128*)((Struct_141167a60_unk80_el*)self->unk70)[idx].unk00 = src[1];
    *(__m128*)((Struct_141167a60_unk80_el*)self->unk78)[idx].unk00 = src[2];
    self->unk88 = idx + 1;
}
