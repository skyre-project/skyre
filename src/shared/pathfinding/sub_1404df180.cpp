// name: BSScrapArray::Insert  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, stores the pointer, then AddRefs the object)
// Scrap-array slot insert: alloc slot via sub_140ce0a20, store *src there, AddRef the object.
#include "types/_nested.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404df180_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404df180_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404df180_obj) == 0x10, "Struct_1404df180_obj layout");
}

namespace {
// Struct_1404df180_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404df180_src {
    void* element;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1404df180_src) == 0x8, "Struct_1404df180_src layout");
}

// Opaque_1404df180_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404df180_obj;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_1404df180(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, Struct_1404df180_src* src /* src: GUESS (medium) */) {
    try {
        AllocFunctor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor.self = self;
        unsigned slot = BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 8);  // src: GUESS (medium)
        // 0xFFFFFFFF means the slot allocation failed; nothing is stored in that case.
        if (slot != 0xFFFFFFFFu) {
            ((void**)self->data)[(size_t)slot] = src->element;
            Opaque_1404df180_obj* obj = (Opaque_1404df180_obj*)src->element;  // src: GUESS (medium)
            if (obj)
                _InterlockedIncrement((volatile long*)((Struct_1404df180_obj*)obj)->refCount);
        }
        return slot;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
