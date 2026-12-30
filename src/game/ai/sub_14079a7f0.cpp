// name: BSTArray<OptWarpToMessage,BSScrapArrayAllocator>::Add  // src: FO4_PDB (order: between 14079a770 and 14079ad20; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 174, here 159)
// sub_14079a7f0 -- BSTArray<T[0x40]>::push_back(src) on a scrap-allocated array: grow via the shared routine
// (allocator functor on the stack), copy-construct the element (sub_1411b6600) and copy its trailing 16 bytes.
#include "types/Struct_1407992d0.h"

namespace {
// Struct_14079a7f0_array: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14079a7f0_array {
    unsigned char _pad_0[0x18];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14079a7f0_array) == 0x20, "Struct_14079a7f0_array layout");
}

namespace {
// Struct_14079a7f0_source: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14079a7f0_source {
    unsigned char _pad_0[0x30];
    unsigned int pointX;                 // 30  src: GUESS (low)
    unsigned int pointY;                 // 34  src: GUESS (low)
    unsigned int pointZ;                 // 38  src: GUESS (low)
    unsigned int unk3C;                 // 3C
};
static_assert(sizeof(Struct_14079a7f0_source) == 0x40, "Struct_14079a7f0_source layout");
}
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" void* BSPathingLocation_ctor_b6600(void*, const void*);  // 1411b6600
namespace {
struct AF {
    void* vt;
    void* arr;
};
}
extern "C" unsigned sub_14079a7f0(Struct_1407992d0* array /* src: GUESS (medium) */, Struct_14079a7f0_source* source /* src: GUESS (medium) */) {
    AF allocator;  // src: GUESS (medium) allocator functor passed to the grow routine
    allocator.vt = vtbl_1417efb40;
    allocator.arr = array;
    unsigned index;  // src: GUESS (medium) slot index returned by the grow routine
    try {
        index = BSTArrayBase_AddUninitialized(((Struct_14079a7f0_array*)array)->count, &allocator, array->allocSize, 0x40);
    } catch (...) { throw; }
    allocator.vt = vtbl_1417e1408;
    if (index != 0xffffffff) {
        Struct_14079a7f0_source* element = &((Struct_14079a7f0_source*)array->locations)[(unsigned long long)index];  // src: GUESS (medium) new element slot
        BSPathingLocation_ctor_b6600(element, source);
        element->pointX = source->pointX;
        element->pointY = source->pointY;
        element->pointZ = source->pointZ;
        element->unk3C = source->unk3C;
    }
    return index;  // src: GUESS (low)
}
