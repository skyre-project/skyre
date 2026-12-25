// name: ScrapPtrArray_AddUnique  // src: GUESS (confidence: high) (appends `item` to the scrap array *holder unless already present; returns true when added)
// Retail 0x1404ded60 (162 B). Array: {allocator, T** data (+8), cap (+0x10), size (+0x18)}.
#include "types/Struct_1404dd150.h"

namespace {
// Struct_1404ded60_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404ded60_arr {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404ded60_arr) == 0x20, "Struct_1404ded60_arr layout");
}

extern "C" char vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* base, void* functor, unsigned int cap, unsigned int elemSize);  // 140ce0a20

namespace {
struct Functor {
    void* vtbl;  // src: GUESS (medium) (allocator functor vtable slot)
    void* array;  // src: GUESS (medium) (array base the functor grows)
};
}  // namespace

extern "C" int sub_1404ded60(void** holder /* src: GUESS (high) */, Struct_1404dd150* item /* src: GUESS (high) */) {
    Struct_1404ded60_arr* arr = (Struct_1404ded60_arr*)*holder;  // src: GUESS (high) (array object read from *holder)
    unsigned found = 0xffffffffu;  // src: GUESS (high) (index of existing match, or none)
    unsigned n = arr->unk18;  // src: GUESS (high) (element count, offset 0x18)
    for (unsigned i = 0; i < n; ++i) {  // src: GUESS (high) (loop index over elements)
        if (found != 0xffffffffu) return false;
        found = (((void**)arr->unk08))[i] == item ? i : 0xffffffffu;
    }
    if (found != 0xffffffffu) return false;  // already present, nothing to add
    Functor fn;  // src: GUESS (medium) (allocator functor passed to the grow call)
    fn.vtbl = vtbl_1417efb40;
    fn.array = arr;
    unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk18, &fn, arr->unk10, 8);  // src: GUESS (medium) (index of the appended slot)
    (((void**)arr->unk08))[idx] = item;
    return true;
}
