// name: ConstructEmbeddedPair  // src: GUESS (confidence: low) (initializes this via sub_140ce0cb0, then this+0x10 via sub_140ce0970, returns this)
// sub_14010d940: two-stage member init on this (cb0 on +0, 970 on +0x10); returns this.
#include <windows.h>

namespace {
// Struct_14010d940_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14010d940_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14010d940_a1) == 0x18, "Struct_14010d940_a1 layout");
}

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0

namespace {
struct Part1 {
    char* p;
    __forceinline Part1(char* a) : p(a) { BSTArrayHeapAllocator_ctor(a); }
    ~Part1() {}
};
struct Part2 {
    __forceinline Part2(char* a) { BSTArrayBase_ctor(a); }
    ~Part2() {}
};
}

extern "C" char* sub_14010d940(Struct_14010d940_a1* pair /* src: GUESS (low) */) {
    Part1 p1(((char*)pair));
    Part2 p2((char*)&pair->unk10);
    return (char*)pair;
}
