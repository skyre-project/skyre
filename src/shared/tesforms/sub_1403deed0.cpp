// name: BSTArray_AppendCopy32  // src: GUESS (confidence: medium) (reserves a 0x20-byte slot via ReserveSlot, copies 32 bytes from src into it, returns index)
// sub_1403deed0: allocate a 0x20-byte slot via sub_140ce0a20 and copy 32 bytes from src into it (returns slot index or -1).
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403deed0_slotPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403deed0_slotPtr {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
};
static_assert(sizeof(Struct_1403deed0_slotPtr) == 0x14, "Struct_1403deed0_slotPtr layout");
}

namespace {
// Struct_1403deed0_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403deed0_src {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
};
static_assert(sizeof(Struct_1403deed0_src) == 0x14, "Struct_1403deed0_src layout");
}

extern "C" char DAT_1417e16e8[];

struct IAllocatorFunctor {
    void* vt;
    void* self;
};

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1403deed0(clib::BSTArray<void>* array /* src: GUESS (medium) */, __m128* src /* src: GUESS (medium) */) {
    unsigned slot;  // src: GUESS (medium)
    try {
        IAllocatorFunctor allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.self = array;
        slot = BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 0x20);  // src: GUESS (low)
        if (slot != 0xFFFFFFFF) {
            // copy the 32-byte payload into the slot returned by the allocator
            Struct_1403deed0_slotPtr* slotPtr = (Struct_1403deed0_slotPtr*)(*(char**)array + (unsigned long long)slot * 0x20);  // src: GUESS (medium)
            __m128 lo = _mm_loadu_ps((float*)src);  // src: GUESS (low)
            __m128 hi = _mm_loadu_ps(&((Struct_1403deed0_src*)src)->unk10);  // src: GUESS (low)
            _mm_storeu_ps((float*)slotPtr, lo);
            _mm_storeu_ps(&slotPtr->unk10, hi);
        }
    } catch (...) {
        throw;
    }
    return slot;  // src: GUESS (low)
}
