#include "types/Struct_140ecc0b0_parentEntries_el.h"
// name: SwapEntryRanges  // src: GUESS (confidence: low) (swaps two n-element ranges in parallel 12-byte and 8-byte arrays via sub_14010c1d0; no named callers)
// sub_140ecc0b0 -- if (a != b && n != 0) swap-range two buffers: 12-byte records at
// base+a*12 / base+b*12, then 8-byte slots at (a+0x4c)*8 / (b+0x4c)*8 (n elements each).

namespace {
// Struct_140ecc0b0_self_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ecc0b0_self_el {
    unsigned char unk00[0x8];  // 00
};
}
extern "C" void crt_memmove_s_0c1d0(void* d1, unsigned long long n1, void* d2, unsigned long long n2);  // 14010c1d0

extern "C" void sub_140ecc0b0(char* self, unsigned int srcIndex /* src: GUESS (medium) */, unsigned int dstIndex /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    if (dstIndex != srcIndex && count != 0) {
        crt_memmove_s_0c1d0((char*)&((Struct_140ecc0b0_parentEntries_el*)self)[(unsigned long long)srcIndex], (unsigned long long)(count * 0xC),
                            (char*)&((Struct_140ecc0b0_parentEntries_el*)self)[(unsigned long long)dstIndex], (unsigned long long)(count * 0xC));
        crt_memmove_s_0c1d0((char*)&((Struct_140ecc0b0_self_el*)self)[((unsigned long long)srcIndex + 0x4C)], (unsigned long long)(count * 8),
                            (char*)&((Struct_140ecc0b0_self_el*)self)[((unsigned long long)dstIndex + 0x4C)], (unsigned long long)(count * 8));
    }
}
