// name: hkpAngularDashpotAction::hkpAngularDashpotAction  // src: LE_MAP (??0hkpAngularDashpotAction@@QAE@PAVhkpRigidBody@@0K@Z, matched by the vtables it references: hkpAngularDashpotAction)
#include <intrin.h>
// sub_140ba2750: hkpAngularDashpotAction-style ctor; base ctor, vptr, float fields, 16-byte constant copy; returns this.
#include <windows.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" void hkpBinaryAction_ctor(void* self, void*, void*, void*);  // 140c2e2e0
extern "C" char DAT_1419f9fc0[];
extern "C" char DAT_1419ba510[];

namespace {
struct Obj_sub_140ba2750 {
    void* __vftable;
    unsigned char _pad_8[0x38];
    unsigned char unk40;
    unsigned char _pad_41[0xF];
    unsigned char unk50;
    unsigned char _pad_51[0x3];
    unsigned char unk54;
};
}
struct Opaque_140ba2750_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ba2750_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ba2750_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140ba2750(Obj_sub_140ba2750* self, Opaque_140ba2750_a2* entityA, Opaque_140ba2750_a3* entityB, Opaque_140ba2750_a4* userData) {
    hkpBinaryAction_ctor(self, entityA, entityB, userData);
    *(unsigned int*)(&self->unk50) = 0x3DCCCCCDu;
    self->__vftable = hkpAngularDashpotAction_vftable;
    *(unsigned int*)(&self->unk54) = 0x3C23D70Au;
    _mm_store_ps((float*)(&self->unk40), _mm_load_ps((const float*)kVec4_0_0_0_1_copy2));
    return self;
}
