// name: InitDefaultElementRange  // src: GUESS (confidence: medium) (fills 0x28-byte elements from start index with -1 and zeros; called from BSTArray::resize)
// Default-initializes a range of 0x28-byte elements in an array
#include <stdint.h>

namespace {
// Struct_14039eb40_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14039eb40_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_14039eb40_unk00_el) == 0x28, "Struct_14039eb40_unk00_el layout");
}

namespace {
// Struct_14039eb40_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14039eb40_p {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x18];
    unsigned char unk1C[0x8];           // 1C  src: SHAPE (embedded object: address only)
    unsigned int unk24;                 // 24
};
static_assert(sizeof(Struct_14039eb40_p) == 0x28, "Struct_14039eb40_p layout");
}

namespace {
// Struct_14039eb40_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14039eb40_arr {
    Struct_14039eb40_unk00_el* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14039eb40_arr) == 0x8, "Struct_14039eb40_arr layout");
}

extern "C" void sub_14039eb40(Struct_14039eb40_arr* arr, uint32_t start, uint32_t count) {
    Struct_14039eb40_p* p = (Struct_14039eb40_p*)(arr->entries)[start].unk00;
    if (count) {
        size_t n = count;
        do {
            p->unk00 = 0xFFFFFFFF;
            *(uint64_t*)p->unk1C = 0;
            p->unk24 = 0;
            ++p;
            --n;
        } while (n);
    }
}
