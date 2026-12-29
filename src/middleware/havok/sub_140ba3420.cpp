// name: hkpSpringAction::hkpSpringAction  // src: LE_MAP (??0hkpSpringAction@@QAE@PAVhkpRigidBody@@0K@Z, matched by the vtables it references: hkpSpringAction)
// hkpSpringAction ctor: base init, set vptr, default spring params (1.0, 1000.0, 0.1, flags 0x101); returns this.
#include "types/hkpSpringAction.h"
#include "global_names.h"

extern "C" void hkpBinaryAction_ctor(void*, void*, void*, void*);  // 140c2e2e0
extern "C" char DAT_1419fa1c8[];

struct Opaque_140ba3420_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ba3420_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ba3420_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140ba3420(hkpSpringAction* self, Opaque_140ba3420_a2* entityA, Opaque_140ba3420_a3* entityB, Opaque_140ba3420_a4* userData) {
    hkpBinaryAction_ctor(self, entityA, entityB, userData);
    *(unsigned int*)&self->restLength = 0x3F800000u;
    (*(void**)self) = hkpSpringAction_vftable;
    *(unsigned int*)&self->strength = 0x447A0000u;
    *(unsigned int*)&self->damping = 0x3DCCCCCDu;
    *(unsigned short*)&self->onCompression = 0x101;
    return self;
}
