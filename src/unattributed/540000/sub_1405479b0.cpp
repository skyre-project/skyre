// name: ObjectHolder_InvokeOnHeldRef  // src: GUESS (confidence: low) (fetches a refcounted object from holder at +0x38 via vtable slot, calls sub_140547a50 on it, then re)
#include "polymorphic_object.h"
#include "types/Struct_140547a50.h"
#include <intrin.h>
// sub_1405479b0: query a holder at +0x38 for a refcounted object, call sub_140547a50 on it if present, then release the reference.
#include <windows.h>

namespace {
// Struct_1405479b0_unk38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405479b0_unk38 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405479b0_unk38) == 0x18, "Struct_1405479b0_unk38 layout");
}

namespace {
// Struct_1405479b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405479b0_self {
    unsigned char _pad_0[0x38];
    Struct_1405479b0_unk38* graphHolder;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1405479b0_self) == 0x40, "Struct_1405479b0_self layout");
}

extern "C" char AnimationSystemUtils_GetClipInfoFromEvent(void* self, int a2, void* a3, void* outArr);  // 140547a50

extern "C" unsigned char sub_1405479b0(Struct_1405479b0_self* self /* src: GUESS (medium) */, long long event /* src: GUESS (medium) */, Struct_140547a50* clipInfo /* src: GUESS (medium) */) {
    unsigned char result = 0;  // src: GUESS (medium)
    long long refObj = 0;  // src: GUESS (medium)
    try {
        (*(void (**)(void*, long long*))(self->graphHolder)->unk10)(&self->graphHolder, &refObj);
        if (refObj) {
            result = AnimationSystemUtils_GetClipInfoFromEvent((void*)refObj, -1, (void*)event, clipInfo);
        }
    } catch (...) {
        throw;
    }
    // Drop the reference taken above; destroy the object when this was the last one.
    if (refObj && _InterlockedExchangeAdd((volatile long*)(refObj + 8), -1) == 1)
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
    return result;
}
