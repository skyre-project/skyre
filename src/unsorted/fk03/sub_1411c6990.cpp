// name: BSTArray_InitElements  // src: GUESS (confidence: low) (zeroes four fields of each 0x38-byte element over a start/count range, like a default-construct loop)
// Default-constructs a slice of 0x38-byte elements in an array buffer.
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_1411c6990_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1411c6990_p {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x24];
};
static_assert(sizeof(Struct_1411c6990_p) == 0x38, "Struct_1411c6990_p layout");
}

namespace {
struct Elem38 {
    char pad0[0x10];
    uint64_t a;
    uint32_t b;
    uint64_t c;
    uint32_t d;
    char pad1[0x0c];
};

struct Arr38 {
    void* pad0;
    Elem38* data;
};
}  // namespace

extern "C" void sub_1411c6990(Arr38* arr, uint32_t start, uint32_t count) {
    u64 off = (uint64_t)start * 0x38;
    if (count) {
        Struct_1411c6990_p* p = (Struct_1411c6990_p*)((char*)arr->data + off + 0x18);
        size_t n = count;
        do {
            *(uint64_t*)((char*)p - 0x8) = 0;
            *(uint32_t*)(p) = 0;
            p->unk08 = 0;
            p->unk10 = 0;
            ++p;
            --n;
        } while (n);
    }
}
