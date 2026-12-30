// name: GarbageCollector::PopBack  // src: GUESS (confidence: medium) (pop_back of the RefCounted array at +0x68)
// sub_14064f500 -- pop_back of a BSTArray<RefCounted*> embedded at +0x68 (data +0x68, capacity +0x70, size +0x78):
// releases the last element (atomic --refcount at +0; on reaching zero runs its dtor sub_140217d30 and frees it with
// the sized delete sub_1415a743c(p, 0x2778)), removes the slot (sub_140ce0980), and when the array became empty
// shrinks the storage through a BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> (vtbl DAT_1417e16e8, sub_140ce0c10).
// Returns 1 if an element was popped, 0 if the array was empty.
#include <intrin.h>
#include "global_names.h"  // global names
struct BipedAnim;

namespace {
// Struct_14064f500_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14064f500_self {
    unsigned char _pad_0[0x68];
    unsigned char bipedAnims[0x10];          // 68  src: GUESS (medium)
    unsigned int bipedAnimCount;                 // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_14064f500_self) == 0x80, "Struct_14064f500_self layout");
}

extern "C" void BipedAnim_dtor(BipedAnim* p);  // 140217d30
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void BSTArrayBase_MoveItems(void* size, void* data, int index, int count, int n, int elemSize);  // 140ce0980
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* size, void* functor, unsigned int capacity, unsigned int req, int elemSize);  // 140ce0c10
extern "C" char DAT_1417e16e8[];

namespace {
struct RefObj {
    volatile long refCount;  // +0x00
};
struct PtrArray {
    RefObj** data;                      // +0x00
    unsigned capacity;                  // +0x08
    unsigned pad0c;
    unsigned size;  // +0x10
};
struct AllocFunctor {
    void* vtbl;
    PtrArray* array;
};
}

extern "C" unsigned sub_14064f500(Struct_14064f500_self* self) {
    if (self->bipedAnimCount == 0) return 0;
    unsigned last = self->bipedAnimCount - 1;  // src: GUESS (medium) (index of the last element)
    PtrArray* arr = (PtrArray*)&self->bipedAnims;  // src: GUESS (medium) (embedded BSTArray at +0x68)
    unsigned tail = arr->size - last - 1;  // src: GUESS (low) (elements after the popped slot)
    unsigned n = 1;  // src: GUESS (low) (number of slots removed)
    if (tail < n) n = tail;
    RefObj* obj = arr->data[last];  // src: GUESS (medium) (element being released)
    if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
        BipedAnim_dtor((BipedAnim*)obj);
        operator_delete_sized(obj, 0x2778);
    }
    BSTArrayBase_MoveItems(&arr->size, arr->data, last, arr->size - n, n, 8);
    --arr->size;
    if (self->bipedAnimCount == 0) {
        // array became empty: shrink its storage
        try {
            AllocFunctor f;  // src: GUESS (high) (allocator functor passed to the shrink call)
            f.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            f.array = arr;
            BSTArrayBase_SetAllocSize(&arr->size, &f, arr->capacity, 0x32, 8);
        } catch (...) {
            throw;
        }
    }
    return 1;
}
