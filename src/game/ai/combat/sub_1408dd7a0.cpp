// name: CombatPath::ReleaseMembers  // src: GUESS (confidence: medium) (releases three refcounted members via InterlockedExchangeAdd, called from the CombatPath destructor)
#include "polymorphic_object.h"
#include <intrin.h>
// Releases the three refcounted members at self+0x10, self+0x8 and self+0x0 (shared-pointer style teardown).
#include <windows.h>
struct MovementControllerAI;

namespace {
// Struct_1408dd7a0_ref8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408dd7a0_ref8 {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408dd7a0_ref8) == 0x10, "Struct_1408dd7a0_ref8 layout");
}

namespace {
// Struct_1408dd7a0_ref0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408dd7a0_ref0 {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    int elements;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408dd7a0_ref0) == 0xC, "Struct_1408dd7a0_ref0 layout");
}

namespace {
// Struct_1408dd7a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408dd7a0_self {
    void* sharedArray;                        // 00  src: GUESS (low)
    void* unk08;                        // 08
    void* pathingSolution;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408dd7a0_self) == 0x18, "Struct_1408dd7a0_self layout");
}

extern "C" void ReleaseRefCountedArrayElements(void* self);  // 14071c030
extern "C" void BSPathingSolution_dtor(MovementControllerAI* self);  // 1411d7300
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_1408dd7a0(Struct_1408dd7a0_self* self /* src: GUESS (medium) */) {
    volatile long* ref10 = (volatile long*)self->pathingSolution;  // src: GUESS (low)
    if (ref10) {
        // Last reference: tear down the object (PathingTaskData::Clear), then free it (size 0xb0).
        if (_InterlockedExchangeAdd(ref10, -1) == 1) {
            BSPathingSolution_dtor((MovementControllerAI*)ref10);
            operator_delete_sized((void*)ref10, 0xb0);
        }
    }
    Struct_1408dd7a0_ref8* ref8 = (Struct_1408dd7a0_ref8*)self->unk08;  // src: GUESS (low)
    if (ref8) {
        // Refcount lives at +8 of this object; last release uses its vtable slot 0.
        if (_InterlockedExchangeAdd((volatile long*)&ref8->refCount, -1) == 1)
            ((PolymorphicObject*)ref8)->DeletingDtor(1);
    }
    volatile Struct_1408dd7a0_ref0* ref0 = (Struct_1408dd7a0_ref0*)self->sharedArray;  // src: GUESS (low)
    if (ref0) {
        // Last reference: destroy the inner object at +8 (ReleaseRefCountedArrayElements), then free it (size 0x2e).
        if (_InterlockedExchangeAdd(&ref0->refCount, -1) == 1) {
            ReleaseRefCountedArrayElements((int*)&ref0->elements);
            operator_delete_sized((void*)ref0, 0x30);
        }
    }
}
