// name: ScrapArray_DefaultConstructRange  // src: GUESS (confidence: medium) (loops count times over 0x40-byte entries from a1->data[idx], writing default floats, FLT_MAX and zer)
// sub_14121fb70: default-constructs a range of 0x40-byte entries in an array
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14121fb70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14121fb70_a1 {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14121fb70_a1) == 0x10, "Struct_14121fb70_a1 layout");
}

extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

namespace {
struct Entry64 {
    float x0, y0, z0;
    float x1, y1, z1;
    uint64_t f18;
    uint32_t f20;
    uint32_t f24;
    uint64_t f28;
    uint32_t f30;
    uint64_t f34;
    uint8_t f3c;
    uint8_t pad[3];
};
}  // namespace

extern "C" void sub_14121fb70(Struct_14121fb70_a1* buffer /* src: GUESS (low) */, unsigned int idx, unsigned int count) {
    char* p = (char*)buffer->entries + ((uint64_t)idx << 6);
    if (count) {
        char* cur = p + 0x14;
        size_t n = count;
        do {
            float x0 = NiPoint3_ZERO;
            cur += 0x40;
            *(float*)p = x0;
            p += 0x40;
            *(float*)(cur - 0x50) = g_HighProcessData_ctor_float;
            *(float*)(cur - 0x4c) = g_HighProcessData_ctor_float_2;
            *(float*)(cur - 0x48) = NiPoint3_ZERO;
            *(float*)(cur - 0x44) = g_HighProcessData_ctor_float;
            *(float*)(cur - 0x40) = g_HighProcessData_ctor_float_2;
            *(uint64_t*)(cur - 0x3c) = 0;
            *(uint32_t*)(cur - 0x34) = 0;
            *(uint32_t*)(cur - 0x30) = 0xFFFFFFFFu;
            *(uint64_t*)(cur - 0x2c) = 0;
            *(uint32_t*)(cur - 0x24) = 0;
            *(uint64_t*)(cur - 0x20) = 0x7F7FFFFFULL;
            *(uint8_t*)(cur - 0x18) = 0;
            --n;
        } while (n);
    }
}
