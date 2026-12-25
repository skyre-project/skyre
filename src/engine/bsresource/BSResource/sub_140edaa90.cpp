// name: BSResource::CacheDrive::`scalar deleting destructor'  // src: FO4_PDB (BSResource::CacheDrive::`scalar deleting destructor', vtable sim 0.70)
#include "polymorphic_object.h"
#include "types/BSResource__Location.h"
#include <intrin.h>

namespace {
// Struct_140edaa90_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140edaa90_held {
    void* unk00;  // 00
    unsigned char _pad_8[0x48];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140edaa90_held) == 0x58, "Struct_140edaa90_held layout");
}
// sub_140edaa90 -- scalar deleting destructor of BSResource::CacheDrive (0x30 bytes). Resets the vtable to
// CacheDrive, drops the reference held at +0x10 (refcount at obj+0x50, released through its deleting dtor),
// falls back to the BSResource::Location vtable, runs the Location teardown hook (vtable slot 2) when the flag
// byte at +8 is set, then frees the object when bit 0 of the delete flags is set.
extern "C" void* vtbl_141a458b0[];  // BSResource::CacheDrive::vftable
extern "C" void* vtbl_1417ff5b8[];  // BSResource::Location::vftable
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

struct CacheDrive {
    void** vt;                          // 0x00
    char flag;                          // 0x08
    char pad[7];
    void** held;  // 0x10 (refcount at +0x50)
};

extern "C" CacheDrive* sub_140edaa90(CacheDrive* self, unsigned char flags /* src: GUESS (medium) (bit 0 gates the free) */) {
    try {
        self->vt = vtbl_141a458b0;
        Struct_140edaa90_held* held = (Struct_140edaa90_held*)self->held;
        if (held && _InterlockedExchangeAdd((volatile long*)&held->unk50, -1) == 1)
            ((PolymorphicObject*)held)->DeletingDtor(1);
        self->vt = vtbl_1417ff5b8;
        if (self->flag)
            ((void (*)(void*))((const BSResource__Location_vtbl*)vtbl_1417ff5b8)->DoUnmount)(self);  // class: GUESS (confidence: medium) (read, not recorded)
        if (flags & 1)
            operator_delete_sized(self, 0x30);
    } catch (...) {
        throw;
    }
    return self;
}
