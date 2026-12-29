// name: BSTSmallSharedArray::MoveAssign  // src: GUESS (confidence: low) (releases tagged refcounted elements, copies via sub_140ce2970, moves count from src and zeroes it; s)
// Release tagged-refcount elements of a1, copy from a2 via sub_140ce2970, move count a2->a1.
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
struct MovementPlannerAgentNavmeshBounds;

namespace {
// Struct_141216120_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141216120_refObj {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_141216120_refObj) == 0xC, "Struct_141216120_refObj layout");
}

namespace {
// Struct_141216120_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141216120_src {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141216120_src) == 0x18, "Struct_141216120_src layout");
}

namespace {
// Struct_141216120_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141216120_base {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141216120_base) == 0x18, "Struct_141216120_base layout");
}

extern "C" void BSTSmallArrayHeapAllocatorCore_Adopt(MovementPlannerAgentNavmeshBounds* self, MovementPlannerAgentNavmeshBounds* src, int newCount, int elemSize, unsigned int inlineBytes);  // 140ce2970

extern "C" long long sub_141216120(Struct_141216120_base* self, Struct_141216120_src* src /* src: GUESS (medium) */) {
    Struct_141216120_base* base = self;  // src: GUESS (medium) (alias of self, byte-addressed)
    int flags = base->unk00;  // src: GUESS (low) (sign bit selects inline vs heap storage)
    uintptr_t* cur = &base->unk08;  // src: GUESS (medium) (element cursor, starts at inline buffer)
    uintptr_t dataPtr = (uintptr_t)&base->unk08;  // src: GUESS (medium) (data pointer, defaults to inline)
    if (flags >= 0)
        dataPtr = base->unk08;
    if (dataPtr) {
        if (flags >= 0)
            cur = (uintptr_t*)base->unk08;
        if (base->unk10) {
            unsigned int remaining = base->unk10;  // src: GUESS (medium) (element count)
            do {
                // clear the tag bit; a null element has nothing to release
                bool wasNull = ((*cur &= ~(uintptr_t)1) == 0);  // src: GUESS (medium) (clears tag bit, tests for null)
                volatile Struct_141216120_refObj* refObj = (Struct_141216120_refObj*)*cur;  // src: GUESS (medium) (refcounted object)
                if (!wasNull && _InterlockedExchangeAdd((volatile long*)&refObj->unk08, -1) == 1)
                    ((PolymorphicObject*)refObj)->DeletingDtor(1u);
                cur++;
                --remaining;
            } while (remaining);
        }
        base->unk10 = 0;
    }
    BSTSmallArrayHeapAllocatorCore_Adopt((MovementPlannerAgentNavmeshBounds*)base, (MovementPlannerAgentNavmeshBounds*)src, src->unk10, 8, 8u);
    unsigned int moved = src->unk10;  // src: GUESS (medium) (count moved from src)
    base->unk10 = moved;
    src->unk10 = 0;
    return moved;
}
