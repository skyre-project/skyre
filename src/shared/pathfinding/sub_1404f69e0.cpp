// name: BSTArray<BSPathingGoal,BSTArrayHeapAllocator>::DestructItems  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSTArray<BSPathingGoal,BSTArrayHeapAllocator>::DestructItems: destroys so many goals from an index on by the destructor of their location; the resizing of the array calls it)
#include "skd_ints.h"

namespace {
// Struct_1404f69e0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404f69e0_unk00_el {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
    unsigned char _pad_18[0x38];
};
static_assert(sizeof(Struct_1404f69e0_unk00_el) == 0x50, "Struct_1404f69e0_unk00_el layout");
}

namespace {
// Struct_1404f69e0_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f69e0_container {
    Struct_1404f69e0_unk00_el* elements;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f69e0_container) == 0x8, "Struct_1404f69e0_container layout");
}
// sub_1404f69e0: for i in [0,a3): sub_1411b6ab0(base(a1,a2) + 0x10 + 0x50*i)

extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0

extern "C" void sub_1404f69e0(Struct_1404f69e0_container* container /* src: GUESS (low) */, unsigned int startIndex /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    if (count) {
        u64 remaining = count;  // src: GUESS (medium)
        // 0x50-byte entries start at +0x10 past the indexed base
        char* entry = (char*)(container->elements)[(unsigned long long)startIndex].unk10;  // src: GUESS (medium)
        do {
            BSPathingLocation_dtor_b6ab0(entry);
            entry += 0x50;
            --remaining;
        } while (remaining);
    }
}
