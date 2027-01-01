// name: BSScrapArray::Insert  // src: GUESS (confidence: low) (reserves slot via BSTArrayBase::ReserveSlot, stores ref at slot, then AddRefs it)
// sub_14078bb90: allocate a slot in the scrap array at self+0x18, store *newRef there and AddRef it.
#include "types/TESObjectREFR.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

// Opaque_14078bb90_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14078bb90_obj;

namespace {
// Struct_14078bb90_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078bb90_newRef {
    void* reference;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14078bb90_newRef) == 0x8, "Struct_14078bb90_newRef layout");
}

struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ScrapFunctor {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_14078bb90(clib::BSScrapArray<void>* self /* src: GUESS (high) */, Struct_14078bb90_newRef* newRef /* src: GUESS (medium) */) noexcept {
    try {
        ScrapFunctor allocFunctor;  // src: GUESS (high)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFunctor.self = self;
        unsigned slotIndex = BSTArrayBase_AddUninitialized(&self->size, &allocFunctor,  // src: GUESS (low)
                                                           self->capacity, 8);  // src: GUESS (medium)
        if (slotIndex != 0xFFFFFFFFu) {
            Struct_14078bb90_newRef* slot = &((Struct_14078bb90_newRef*)self->data)[(size_t)slotIndex];  // src: GUESS (medium)
            slot->reference = newRef->reference;
            Opaque_14078bb90_obj* obj = (Opaque_14078bb90_obj*)newRef->reference;  // src: GUESS (medium)
            if (obj)
                _InterlockedIncrement((volatile long*)&((TESObjectREFR*)obj)->_refCount);  // AddRef on the stored object
            slot->reference = obj;
        }
        return slotIndex;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
