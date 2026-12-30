// name: GarbageCollector::PopLastRef  // src: GUESS (confidence: medium) (pops last NiPointer, releases it, shrinks storage when empty)
// Pops the last NiPointer of the BSTArray at self+8 (data +8, capacity +0x10, size +0x18) under alloc-tag 0x3a,
// releasing it; when the array becomes empty, shrinks its storage via the heap-allocator functor. Returns 1 if popped.
#include "polymorphic_object.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_14064f3d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14064f3d0_self {
    unsigned char _pad_0[0x8];
    unsigned char items[0x10];          // 08  src: GUESS (medium)
    unsigned int itemCount;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14064f3d0_self) == 0x20, "Struct_14064f3d0_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* sizeField, void* data, int idx, int tail, int n, int elemSize);  // 140ce0980
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* sizeField, void* functor, unsigned int cap, unsigned int req, int elemSize);  // 140ce0c10
extern "C" char DAT_1417e16e8[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
struct Arr {
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
struct Functor {
    const void* vptr;
    Arr* arr;
    __forceinline Functor(Arr* a) : vptr(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(a) {}
    __forceinline ~Functor() {}
};
}

extern "C" unsigned long long sub_14064f3d0(Struct_14064f3d0_self* self) {
    if (self->itemCount) {
        TagScope allocTag(0x3a);  // src: GUESS (high) (alloc-tag 0x3a set for the scope)
        unsigned lastIdx = self->itemCount - 1;  // src: GUESS (high) (index of last element)
        Arr* arr = (Arr*)&self->items;  // src: GUESS (high) (BSTArray at self+8)
        unsigned count = 1;  // src: GUESS (medium) (number of elements to move)
        unsigned tail = arr->size - lastIdx - 1;  // src: GUESS (medium) (elements after the popped one)
        if (tail < count)
            count = tail;
        NiRefObject* obj = (NiRefObject*)(arr->data[lastIdx]);  // src: GUESS (medium) (popped NiPointer target)
        if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
            ((PolymorphicObject*)obj)->DeletingDtor(1);
        BSTArrayBase_MoveItems(&arr->size, arr->data, lastIdx, arr->size - count, count, 8);
        --arr->size;
        if (!self->itemCount) {
            // Array is empty: shrink its storage through the heap functor.
            Functor shrinkFunctor(arr);  // src: GUESS (medium) (heap-allocator functor)
            BSTArrayBase_SetAllocSize(&arr->size, &shrinkFunctor, arr->cap, 0x32, 8);
        }
        return 1;
    }
    return 0;
}
