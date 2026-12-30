// name: BSTArray_FindOrAppendRef  // src: GUESS (confidence: medium) (linear search over pointer array; if absent, ReserveSlot then store and AddRef)
// sub_140bd50a0: cloned from sub_140789d30 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/_nested.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bd50a0_item_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140bd50a0_item::unk00; class not known)
struct Struct_140bd50a0_item_unk00 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140bd50a0_item_unk00) == 0xC, "Struct_140bd50a0_item_unk00 layout");
}

namespace {
// Struct_140bd50a0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd50a0_item {
    Struct_140bd50a0_item_unk00* item;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140bd50a0_item) == 0x8, "Struct_140bd50a0_item layout");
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

extern "C" unsigned sub_140bd50a0(clib::BSTArray<void>* self, Struct_140bd50a0_item* item /* src: GUESS (medium) */) {
    unsigned itemIndex = 0xFFFFFFFF;  // src: GUESS (medium) (0xFFFFFFFF = not found)
    unsigned count = self->size;  // src: GUESS (high) (loop bound)
    unsigned pos = 0;  // src: GUESS (high) (loop counter)
    if (count) {
        void** elements = (void**)self->data;  // src: GUESS (medium) (array base)
        do {
            if (itemIndex != 0xFFFFFFFF) break;
            itemIndex = pos;
            if (elements[pos] != item->item) itemIndex = 0xFFFFFFFF;
            pos++;
        } while (pos < count);
    }
    if (itemIndex == 0xFFFFFFFF) {
        {
            AllocFunctor allocator((void*)self);  // src: GUESS (medium) (allocator functor passed by address)
            itemIndex = BSTArrayBase_AddUninitialized((char*)self + 0x10, &allocator,  // src: GUESS (low)
                                                      self->capacity, 8);
        }
        if (itemIndex != 0xFFFFFFFF) {
            void** elements = (void**)self->data;  // src: GUESS (medium) (array base after growth)
            elements[itemIndex] = item->item;
            if (item->item)
                _InterlockedIncrement((volatile long*)&item->item->unk08);  // AddRef on new entry
        }
    }
    return itemIndex;  // src: GUESS (low)
}
