// name: FavoritesMenu_AddItem  // src: GUESS (confidence: medium) (adds a pair of form and entry to the list and returns its index)
// sub_14092e280: append (a2,a3) pair into self's BSTArray via sub_140ce0a20 with allocator functor.
#include "global_names.h"  // global names

namespace {
// Struct_14092e280_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14092e280_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14092e280_a1) == 0x14, "Struct_14092e280_a1 layout");
}

namespace {
// Struct_14092e280_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14092e280_p {
    void* form;                        // 00  src: GUESS (low)
    void* extraList;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14092e280_p) == 0x10, "Struct_14092e280_p layout");
}
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_14092e280(Struct_14092e280_a1* entries /* src: GUESS (medium) */, void* form /* src: GUESS (medium) */, void* extraList /* src: GUESS (medium) */) {
    try {
        void* v[4];
        v[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        v[1] = entries;
        unsigned result = BSTArrayBase_AddUninitialized(&entries->count, v,
                                                        entries->capacity, 0x10);
        if (result != 0xFFFFFFFFu) {
            Struct_14092e280_p* p = &((Struct_14092e280_p*)(*(char**)entries))[(size_t)result];
            p->form = form;
            p->extraList = extraList;
        }
        return result;
    } catch (...) {
        throw;
    }
}
