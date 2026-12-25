// name: BSTArray<BSTTuple<float,CombatInventoryItem*>,BSScrapArrayAllocator>::Insert  // src: FO4_PDB (order: BSTArray<BSTTuple<float,CombatInventoryItem * __ptr64>,BSScrapArrayAllocator>::Insert; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 118, here 127)
// Scrap-array append: call sub_140ce0ab0 with a stack allocator functor; on success store the 16-byte element at slot index.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14082bdd0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14082bdd0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14082bdd0_data_el) == 0x10, "Struct_14082bdd0_data_el layout");
}

extern "C" char DAT_1417efb40[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

namespace {
struct ScrapFunctor {
    void* vt;
    void* self;
    ~ScrapFunctor() {}
};
struct Elem16 {
    unsigned k;
    unsigned long long v;
};
}

extern "C" bool sub_14082bdd0(clib::BSScrapArray<void>* self, unsigned index /* src: GUESS (medium) slot to write */, Elem16* src /* src: GUESS (medium) 16-byte element to copy */) {
    ScrapFunctor allocator;  // src: GUESS (medium) stack allocator passed to sub_140ce0ab0
    allocator.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocator.self = self;
    bool ok = BSTArrayBase_InsertUninitialized(&self->size, &allocator, self->data,  // src: GUESS (low)
                                               self->capacity, index, 16);  // src: GUESS (medium) call result is success flag
    if (ok) {
        Elem16* dst = (Elem16*)((Struct_14082bdd0_data_el*)self->data)[(size_t)index].unk00;  // src: GUESS (medium) slot in the element array
        dst->k = src->k;
        dst->v = src->v;
    }
    return ok;  // src: GUESS (low)
}
