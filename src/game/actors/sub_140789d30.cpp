// name: AddUniqueRefToArray  // src: GUESS (confidence: low) (linear search for the item, appends via ReserveSlot if absent, then AddRef at refcount +8)
#include "types/_nested.h"
#include <intrin.h>
// sub_140789d30: find item pointer in BSTArray (linear search); if absent, append via allocator and AddRef.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140789d30_item_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140789d30_item::unk00; class not known)
struct Struct_140789d30_item_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140789d30_item_unk00) == 0x10, "Struct_140789d30_item_unk00 layout");
}

namespace {
// Struct_140789d30_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140789d30_item {
    Struct_140789d30_item_unk00* element;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140789d30_item) == 0x8, "Struct_140789d30_item layout");
}

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    __forceinline AllocFunctor(void* a) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(a) {}
    __forceinline ~AllocFunctor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}

extern "C" unsigned sub_140789d30(clib::BSTArray<void>* self, Struct_140789d30_item* item /* src: GUESS (medium) */) {
    unsigned found_index = 0xFFFFFFFF;  // src: GUESS (high) sentinel for "not found"
    unsigned count = self->size;  // src: GUESS (high) element count
    unsigned i = 0;  // src: GUESS (high) loop index
    if (count) {
        void** data = (void**)self->data;  // src: GUESS (medium) item array backing store
        do {
            if (found_index != 0xFFFFFFFF) break;
            found_index = i;
            if (data[i] != item->element) found_index = 0xFFFFFFFF;
            i++;
        } while (i < count);
    }
    if (found_index == 0xFFFFFFFF) {
        {
            AllocFunctor f((void*)self);  // src: GUESS (medium) allocator functor passed to ReserveSlot
            found_index = BSTArrayBase_AddUninitialized((char*)self + 0x10, &f,  // src: GUESS (low)
                                                        self->capacity, 8);
        }
        if (found_index != 0xFFFFFFFF) {
            void** data = (void**)self->data;  // src: GUESS (medium) item array backing store
            data[found_index] = item->element;
            // AddRef the appended item (refcount at +8)
            if (item->element)
                _InterlockedIncrement((volatile long*)&item->element->unk08);
        }
    }
    return found_index;  // src: GUESS (low)
}
