// name: InsertRefCountedIntoArray  // src: GUESS (confidence: low) (Reserves a slot via ReserveSlot, stores obj at index, interlocked-increments obj+8 refcount)
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140916ba0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140916ba0_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140916ba0_obj) == 0x10, "Struct_140916ba0_obj layout");
}

// Opaque_140916ba0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140916ba0_obj;

struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;  // src: GUESS (medium) vtable pointer set from DAT_1417e16e8
    char* arr;  // src: GUESS (medium) points back at the owning array
    ~AllocFunctor() {}
};
}

// Insert refcounted obj into BST-style array at self (grow via allocator); returns slot index or -1.
extern "C" unsigned sub_140916ba0(clib::BSTArray<void>* self, Opaque_140916ba0_obj* obj /* src: GUESS (medium) refcounted object being inserted */) {
    AllocFunctor f;  // src: GUESS (medium) allocator functor passed to ReserveSlot
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.arr = (char*)self;
    unsigned idx = BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 8);  // src: GUESS (medium) slot index, 0xFFFFFFFF on failure
    if (idx != 0xFFFFFFFF) {
        ((void**)self->data)[idx] = obj;
        if (obj)
            _InterlockedIncrement((volatile long*)((Struct_140916ba0_obj*)obj)->refCount);  // refcount field at +8
    }
    return idx;
}
