// name: BSTArray_InitEdgeLinkRange  // src: GUESS (confidence: medium) (loops over 0xC-byte elements writing -1, 0, 0xFFFF defaults and returns end pointer)
#include "skd_ints.h"

namespace {
// Struct_1404c0780_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404c0780_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_1404c0780_unk00_el) == 0xC, "Struct_1404c0780_unk00_el layout");
}

namespace {
// Struct_1404c0780_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404c0780_cur {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x2];
};
static_assert(sizeof(Struct_1404c0780_cur) == 0xC, "Struct_1404c0780_cur layout");
}
// sub_1404c0780 -- BSTArray<NavMesh edge link (0xC)> construct range: from index `from`, `count` elements
// {u32 -1, u32 0, u16 0xFFFF}.

namespace {
// Struct_1404c0780_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c0780_arr {
    Struct_1404c0780_unk00_el* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c0780_arr) == 0x8, "Struct_1404c0780_arr layout");
}
extern "C" char* sub_1404c0780(Struct_1404c0780_arr* arr /* src: GUESS (medium) */, unsigned from /* src: GUESS (high) */, unsigned count /* src: GUESS (high) */) {
    Struct_1404c0780_cur* cur = (Struct_1404c0780_cur*)(arr->entries)[from].unk00;  // src: GUESS (medium)
    for (u64 remaining = count; remaining; --remaining, ++cur) {  // src: GUESS (high)
        cur->unk04 = 0;
        cur->unk08 = 0xffff;
        *(unsigned*)cur = 0xffffffff;
    }
    return (char*)cur;  // src: GUESS (low)
}
