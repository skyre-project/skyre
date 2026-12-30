// name: ReleaseOwnedResource  // src: GUESS (confidence: low) (Loads self+8, calls vtable slot 2 to get r, then deleting-dtor vt[0], 1 on r; owner class unknown)
// sub_140a74780: if (p->+8) { o = vt[2](obj); if (o) vt[0](o, 1); } (deleting-dtor tail call)
#include "polymorphic_object.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140a74780_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a74780_self {
    unsigned char _pad_0[0x8];
    void* owner;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140a74780_self) == 0x10, "Struct_140a74780_self layout");
}

extern "C" void sub_140a74780(Struct_140a74780_self* self /* src: GUESS (medium) */) {
    try {
        char* owner = (char*)self->owner;  // src: GUESS (medium)
        if (owner) {
            // slot 2 (0x10) returns the owned resource; it is released below
            char* resource = (char*)(*(void* (**)(void*))(*(char**)owner + 0x10))(owner);  // src: GUESS (low)
            if (resource) {
                ((PolymorphicObject*)resource)->DeletingDtor(1);
                return;
            }
        }
    } catch (...) {
        throw;
    }
}
