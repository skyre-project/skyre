// name: BSTArray<BSTSmartPointer<TESCameraState,BSTSmartPointerIntrusiveRefCount>,BSTSmallArrayHeapAllocator<104> >::Add<TESCameraState * __ptr64>  // src: FO4_PDB (BSTArray<BSTSmartPointer<TESCameraState,BSTSmartPointerIntrusiveRefCount>,BSTSmallArrayHeapAllocator<104> >::Add<TESCameraState * __ptr64>, confidence: medium; stands at the same place in 5 paired functions; 5 neighbours of the same source file paired; size 0.95; callees same 1, other 0)
// sub_1408fc200 -- BSTSmallArray<ptr>::push-like: find/grow a slot through the allocator functor
// (sub_140ce0a20), store the (refcounted) item there and bump its refcount; returns the index.
#include <intrin.h>

namespace {
// Struct_1408fc200_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408fc200_item {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408fc200_item) == 0xC, "Struct_1408fc200_item layout");
}

namespace {
// Struct_1408fc200_smallArr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408fc200_smallArr {
    unsigned char _pad_0[0x8];
    char* dataPtr;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1408fc200_smallArr) == 0x10, "Struct_1408fc200_smallArr layout");
}
extern "C" char vtbl_14196dc48[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
namespace {
struct Functor {
    void* vt;  // src: GUESS (medium)
    unsigned* arr;  // src: GUESS (medium)
};
}
extern "C" unsigned sub_1408fc200(Struct_1408fc200_smallArr* smallArr /* src: GUESS (medium) */, Struct_1408fc200_item* item /* src: GUESS (medium) */) {
    Functor allocFunctor;  // src: GUESS (medium)
    allocFunctor.vt = vtbl_14196dc48;
    allocFunctor.arr = (unsigned*)smallArr;
    unsigned slotIndex;  // src: GUESS (medium)
    try {
        slotIndex = BSTArrayBase_AddUninitialized((unsigned*)smallArr + 0x1c, &allocFunctor, *(unsigned*)smallArr & 0x7fffffffu, 8);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    if (slotIndex != 0xffffffffu) {
        char* dataPtr;  // src: GUESS (low)
        // heap-vs-inline storage: sign bit of the header word selects the inline buffer
        if ((int)*(unsigned*)smallArr < 0)
            dataPtr = (char*)&smallArr->dataPtr;
        else
            dataPtr = smallArr->dataPtr;  // src: GUESS (low)
        *(char**)(dataPtr + (unsigned long long)slotIndex * 8) = (char*)item;
        if (item != 0) _InterlockedIncrement((long*)&item->refCount);
    }
    return slotIndex;  // src: GUESS (low)
}
