// name: hkpReorientAction::hkpReorientAction  // src: HAVOK_SDK (called from a matched function 0.880, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpReorientAction::hkpReorientAction(hkpRigidBody *,hkVector4 const &,hkVector4 const &,float,float))
// sub_140ba2fc0: hkpReorientAction-style ctor. Base ctor, vtable set, two 16-byte copies, two float fields.
#include "types/hkpReorientAction.h"
#include <windows.h>
#include <intrin.h>
#include "types/hkpUnaryAction.h"
#include "global_names.h"

extern "C" hkpUnaryAction* hkpUnaryAction_ctor(hkpUnaryAction* self, void* a2, char*);  // 140b500c0
extern "C" char DAT_1419fa150[];

struct Opaque_140ba2fc0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" hkpReorientAction* sub_140ba2fc0(hkpReorientAction* self, Opaque_140ba2fc0_a2* body, const void* rotationAxis, const void* upAxis, float strength, float damping) {
    hkpUnaryAction_ctor(self, body, 0);
    *(void**)self = hkpReorientAction_vftable;
    (*(__m128*)&self->rotationAxis.x) = *(const __m128*)rotationAxis;
    (*(__m128*)&self->upAxis.x) = *(const __m128*)upAxis;
    self->damping = damping;
    self->strength = strength;
    return self;
}
