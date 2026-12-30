// name: BSTArray<TESObjectREFR * __ptr64,BSScrapArrayAllocator>::Add<NiPointer<TESObjectREFR> >  // src: FO4_PDB (BSTArray<TESObjectREFR * __ptr64,BSScrapArrayAllocator>::Add<NiPointer<TESObjectREFR> >, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.02; callees same 1, other 0)
// sub_1402cdac0 -- BSTArray<NiPointer<T>, scrap>::push(NiPointer&): grow, store with +1 (rc at +0x28), release temp refs; returns index.
#include "types/_nested.h"
#include "mem_tag_ref8_release_rwlock.h"

namespace {
// Struct_1402cdac0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402cdac0_obj {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402cdac0_obj) == 0x2C, "Struct_1402cdac0_obj layout");
}

// Opaque_1402cdac0_held: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402cdac0_held;

namespace {
// Struct_1402cdac0_srcRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402cdac0_srcRef {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402cdac0_srcRef) == 0x8, "Struct_1402cdac0_srcRef layout");
}
extern "C" char vtbl_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
// Struct_1402cdac0_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_1402cdac0_fn {
    void* vtbl;                         // 00
    clib::BSScrapArray<void>* owner;    // 08
};
extern "C" unsigned sub_1402cdac0(clib::BSScrapArray<void>* self, Struct_1402cdac0_srcRef* srcRef /* src: GUESS (medium) */) {
    // (fix 2026-10-27 functor sweep: retail {vtbl_1417efb40, array} pair instead of an invented C++ functor)
    Struct_1402cdac0_fn pair = {vtbl_1417efb40, self};  // src: GUESS (medium)
    unsigned index = BSTArrayBase_AddUninitialized(&self->size, &pair, self->capacity, 8);  // src: GUESS (high)
    if (index != 0xffffffffu) {
        Struct_1402cdac0_obj* obj = (Struct_1402cdac0_obj*)srcRef->refObject;  // src: GUESS (medium)
        if (obj) _InterlockedIncrement((volatile long*)&obj->refCount);
        ((char**)self->data)[index] = (char*)obj;
        if (obj) RelHi(obj);
    }
    Opaque_1402cdac0_held* held = (Opaque_1402cdac0_held*)srcRef->refObject;  // src: GUESS (low)
    if (held) RelHi(held);
    return index;  // src: GUESS (low)
}
