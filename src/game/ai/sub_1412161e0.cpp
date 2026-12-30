// name: BSTSmallArray<BSTSmartPointer>::operator=(BSTSmallArray&&)  // src: GUESS (confidence: medium) (releases its own entries (inline or on the heap), then takes over those of the other array)
// Releases the refcounted slots at a1+8 (count at a1+0x18), then moves a2's array into a1 via sub_140ce2970.
#include "polymorphic_object.h"
#include <intrin.h>
struct MovementPlannerAgentNavmeshBounds;

namespace {
// Struct_1412161e0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412161e0_obj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1412161e0_obj) == 0x10, "Struct_1412161e0_obj layout");
}

namespace {
// Struct_1412161e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412161e0_self {
    int heapFlag;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned char storage[0x10];          // 08  src: GUESS (medium)
    unsigned int count;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1412161e0_self) == 0x20, "Struct_1412161e0_self layout");
}

namespace {
// Struct_1412161e0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412161e0_src {
    unsigned char _pad_0[0x18];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1412161e0_src) == 0x20, "Struct_1412161e0_src layout");
}

extern "C" void BSTSmallArrayHeapAllocatorCore_Adopt(MovementPlannerAgentNavmeshBounds* self, MovementPlannerAgentNavmeshBounds* src, int count, int elemSize, unsigned int align);  // 140ce2970

extern "C" unsigned long long sub_1412161e0(Struct_1412161e0_self* selfp /* src: GUESS (high) */, Struct_1412161e0_src* srcp /* src: GUESS (high) */) {
    Struct_1412161e0_self* self = selfp;  // src: GUESS (high)
    Struct_1412161e0_src* src = srcp;  // src: GUESS (high)
    int heapFlag = self->heapFlag;  // src: GUESS (low)
    char* slots = (char*)&self->storage;  // src: GUESS (medium)
    char* dataPtr = (char*)&self->storage;  // src: GUESS (medium)
    if (heapFlag >= 0)
        dataPtr = *(char**)slots;
    if (dataPtr) {
        if (heapFlag >= 0)
            slots = *(char**)slots;
        if (self->count) {
            unsigned int remaining = self->count;  // src: GUESS (medium)
            do {
                bool wasNull = (*(unsigned long long*)slots & ~1ULL) == 0;  // src: GUESS (medium)
                *(unsigned long long*)slots &= ~1ULL;
                Struct_1412161e0_obj* obj = (Struct_1412161e0_obj*)*(char**)slots;  // src: GUESS (medium)
                // Drop the reference; the last owner frees the object.
                if (!wasNull && _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1)
                    ((PolymorphicObject*)obj)->DeletingDtor(1);
                slots += 8;
                --remaining;
            } while (remaining);
        }
        // Array is now empty; the move below refills it from src.
        self->count = 0;
    }
    BSTSmallArrayHeapAllocatorCore_Adopt((MovementPlannerAgentNavmeshBounds*)self, (MovementPlannerAgentNavmeshBounds*)src, src->count, 8, 0x10);
    unsigned long long newCount = src->count;  // src: GUESS (medium)
    self->count = newCount;
    src->count = 0;
    return newCount;  // src: GUESS (low)
}
