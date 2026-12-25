// name: AllocateSufficient<BGSLargeRefData::REF_CELL_DATA,BSTArrayHeapAllocator>  // src: LE_MAP (??$AllocateSufficient@UREF_CELL_DATA@BGSLargeRefData@@VBSTArrayHeapAllocator@@@@YAXAAV?$BSTArray@UREF_CELL_DATA@BGSLargeRefData@@VBSTArrayHeapAllocator@@@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140293970: init header fields at a1, construct BSScrapArray at a1+0x18, reserve a2 items with scrap allocator functor; returns a1.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" char DAT_1417efb40[];

extern "C" char* sub_140293970(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    try {
        self->allocator = 0;
        self->data = 0;
        self->capacity = 0;
        BSTArrayBase_ctor(&self->size);  // src: GUESS (low)
        void* allocArgs[4];  // src: GUESS (medium) functor args: vtable ptr, owner
        allocArgs[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocArgs[1] = self;
        BSTArrayBase_InitialReserve(&self->size, allocArgs, count, 4);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return (char*)self;  // src: GUESS (low)
}
