// name: BSTArray<NiPointer<T>>::push_back  // src: GUESS (confidence: high) (header comment: reserve slot, store, addref)
// sub_1402d3d80 -- BSTArray<NiPointer<T>>::push_back(const NiPointer<T>&): reserve a slot via sub_140ce0a20
// (scrap-array allocator functor on the stack), then store the pointer and addref it (count at +0x28).
// swapfixA: the classifier's "4-qword functor" is Hex-Rays frame sizing -- every vfunc of vtbl_1417efb40
// (0x14010fc90/fc80/fc70) is `mov rcx,[rcx+8]; jmp ...`, so the functor really is {vptr, array}. Kept that
// layout as one object; dropped the invented try/catch(...){throw;} wrapper (retail has none).
#include "types/TESObjectREFR.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "skd_ints.h"

namespace {
// Struct_1402d3d80_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d3d80_newRef {
    void* reference;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d3d80_newRef) == 0x8, "Struct_1402d3d80_newRef layout");
}

struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg) throw(...);  // 140ce0a20

namespace {
struct ScrapFunctor {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_1402d3d80(clib::BSScrapArray<void>* self /* src: GUESS (high) */, Struct_1402d3d80_newRef* newRef /* src: GUESS (medium) */) noexcept {
    ScrapFunctor allocFunctor;  // src: GUESS (high)
    allocFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocFunctor.self = self;
    unsigned slotIndex = BSTArrayBase_AddUninitialized(&self->size, &allocFunctor,  // src: GUESS (low)
                                                       self->capacity, 8);  // src: GUESS (medium)
    if (slotIndex != 0xFFFFFFFFu) {
        Struct_1402d3d80_newRef* slot = &((Struct_1402d3d80_newRef*)self->data)[(size_t)slotIndex];  // src: GUESS (medium)
        slot->reference = newRef->reference;
        TESObjectREFR* obj = (TESObjectREFR*)newRef->reference;  // src: GUESS (medium)
        if (obj)
            _InterlockedIncrement((volatile long*)&obj->_refCount);  // AddRef on the stored object
        slot->reference = obj;
    }
    return slotIndex;  // src: GUESS (low)
}
