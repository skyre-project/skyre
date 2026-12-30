// name: BSPlatform::GetPlatformTags  // src: GUESS (confidence: medium) (reset the BSTArray<uint64> at a2 and push a state-dependent pair of tags (3,4 / 1,8 / 5,6 / 2) chosen by a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412b4590: reset the BSTArray<uint64> at a2 and push a state-dependent pair of tags
// (3,4 / 1,8 / 5,6 / 2) chosen by a1. The heap-allocator functor temporary is constructed once and
// re-initialised for each second push.
#include "global_names.h"  // global names

namespace {
// Struct_1412b4590_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b4590_a2 {
    long long items;                    // 00  src: GUESS (medium)
    unsigned int itemCapacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int itemCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1412b4590_a2) == 0x18, "Struct_1412b4590_a2 layout");
}
struct IAllocatorFunctor;

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

namespace {
struct Fn {
    void* vt;
    long long a;
    Fn(long long h) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), a(h) {}
    ~Fn() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}

extern "C" long long sub_1412b4590(int variant /* src: GUESS (medium) */, Struct_1412b4590_a2* object /* src: GUESS (low) */) {
    if (object->items) {
        BSTArrayHeapAllocator_Deallocate((void**)object);
        object->itemCount = 0;
    }
    unsigned fromFirst = variant - 1;
    Fn f(((long long)object));
    long long result;
    long long i;
    if (fromFirst == 0) {
        i = BSTArrayBase_AddUninitialized(&object->itemCount, &f, object->itemCapacity, 8u);
        *(long long*)(object->items + 8 * (unsigned)i) = 3;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.a = (long long)object;
        i = BSTArrayBase_AddUninitialized(&object->itemCount, &f, object->itemCapacity, 8u);
        result = object->items;
        *(long long*)(result + 8 * (unsigned)i) = 4;
    } else {
        unsigned fromSecond = fromFirst - 1;
        if (fromSecond == 0) {
            i = BSTArrayBase_AddUninitialized(&object->itemCount, &f, object->itemCapacity, 8u);
            *(long long*)(object->items + 8 * (unsigned)i) = 1;
            f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            f.a = (long long)object;
            i = BSTArrayBase_AddUninitialized(&object->itemCount, &f, object->itemCapacity, 8u);
            result = object->items;
            *(long long*)(result + 8 * (unsigned)i) = 8;
        } else if (fromSecond == 2) {
            i = BSTArrayBase_AddUninitialized(&object->itemCount, &f, object->itemCapacity, 8u);
            *(long long*)(object->items + 8 * (unsigned)i) = 5;
            f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            f.a = (long long)object;
            i = BSTArrayBase_AddUninitialized(&object->itemCount, &f, object->itemCapacity, 8u);
            result = object->items;
            *(long long*)(result + 8 * (unsigned)i) = 6;
        } else {
            i = BSTArrayBase_AddUninitialized(&object->itemCount, &f, object->itemCapacity, 8u);
            result = object->items;
            *(long long*)(result + 8 * (unsigned)i) = 2;
        }
    }
    return result;
}
