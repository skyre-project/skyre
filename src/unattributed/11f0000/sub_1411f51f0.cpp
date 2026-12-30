// name: ResetHandle  // src: GUESS (confidence: low) (sets id to -1, nulls pointer at +8, releases refcounted object at +0x28 and returns self)
// sub_1411f51f0: reset handle at self (id=-1, release refcounted obj at +8), return self
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1411f51f0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f51f0_obj {
    char* unk00;  // 00
    unsigned char _pad_8[0x20];
    int refCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1411f51f0_obj) == 0x30, "Struct_1411f51f0_obj layout");
}

namespace {
// Struct_1411f51f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411f51f0_self {
    int handle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* target;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f51f0_self) == 0x10, "Struct_1411f51f0_self layout");
}

extern "C" void* sub_1411f51f0(Struct_1411f51f0_self* self) {
    self->target = 0;
    self->handle = 0xFFFFFFFF;
    // Swap the pointer out first, then drop the reference it held.
    Struct_1411f51f0_obj* obj = (Struct_1411f51f0_obj*)*(void* volatile*)&self->target;  // src: GUESS (medium)
    if (obj) {
        self->target = 0;
        // Refcount lives at +0x28; the last release calls the vtable's slot 0 with delete flag 1.
        if (_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1)
            ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
    return self;
}
