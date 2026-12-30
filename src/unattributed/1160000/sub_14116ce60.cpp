// name: BSTArray<Scaleform::Ptr<IMenu>,BSTArrayHeapAllocator>::Insert  // src: FO4_PDB (?Insert@?$BSTArray@V?$Ptr@VIMenu@@@Scaleform@@VBSTArrayHeapAllocator@@@@QEAA_NIAEBV?$Ptr@VIMenu@@@Scaleform@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 13.3, 9.2 above the next one)
// BSTArray<T*>-style indexed set with grow via sub_140ce0ab0; returns grow success.
#include "types/GRefCountImplCore.h"
#include "skd_ints.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_14116ce60_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14116ce60_slot {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14116ce60_slot) == 0x8, "Struct_14116ce60_slot layout");
}

extern "C" char DAT_1417e16e8[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" long RefCountImpl_AddRef(void* p);  // 140cf31e0

extern "C" bool sub_14116ce60(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, Struct_14116ce60_slot* value /* src: GUESS (medium) */) {
    long long allocDesc[4];  // src: GUESS (low) allocator descriptor passed to grow
    u64 index64 = index;  // src: GUESS (medium) zero-extended index for slot address
    allocDesc[0] = (long long)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocDesc[1] = (long long)self;
    bool ok = BSTArrayBase_InsertUninitialized(&self->size, allocDesc, self->data, self->capacity, index, 8);
    if (ok) {
        Struct_14116ce60_slot* slot = &((Struct_14116ce60_slot*)self->data)[index64];  // src: GUESS (medium) element slot
        GRefCountImplCore* elem = (GRefCountImplCore*)value->refObject;  // src: GUESS (medium) pointer being stored
        if (elem) {
            RefCountImpl_AddRef(elem);
            elem = (GRefCountImplCore*)value->refObject;
        }
        slot->refObject = elem;
    }
    return ok;
}
