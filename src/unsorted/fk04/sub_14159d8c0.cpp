// name: `anonymous namespace'::Win32FileType::seek  // src: GUESS (confidence: high) (by vtable slot: slot 0x6 of NiFile; 2 of 2 other sourced functions in this slot have the name; LE: Seek)
// sub_14159d8c0: seeks stream position at +0xBE0 and +0x170 relative to set/cur/end modes
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14159d8c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14159d8c0_self {
    unsigned char _pad_0[0x170];
    unsigned int mirrorPosition;                // 170  src: GUESS (medium)
    unsigned int size;                // 174  src: GUESS (medium)
    unsigned char _pad_178[0xA68];
    unsigned int position;  // BE0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14159d8c0_self) == 0xBE4, "Struct_14159d8c0_self layout");
}

extern "C" int32_t DAT_141a41400;
extern "C" int32_t DAT_141a41404;
extern "C" int32_t DAT_141a41408;

extern "C" uint64_t sub_14159d8c0(Struct_14159d8c0_self* self, int32_t offset, int32_t origin) {
    uint32_t* pos = &self->position;
    uint32_t* mirror = &self->mirrorPosition;
    uint32_t* size = &self->size;

    if (origin == kInt32_0) {
        *pos = offset;
        *mirror = offset;
        return (uint32_t)offset;
    }
    if (origin == kInt32_1) {
        *pos += (uint32_t)offset;
        uint32_t r = *pos;
        *mirror = r;
        return r;
    }
    if (origin == kInt32_2) {
        uint32_t sz = *size;
        if ((int64_t)(uint64_t)sz >= (int64_t)offset) {
            uint32_t r = sz - (uint32_t)offset;
            *pos = r;
            *mirror = r;
            return r;
        }
        *pos = 0;
    }
    uint32_t r = *pos;
    *mirror = r;
    return r;
}
