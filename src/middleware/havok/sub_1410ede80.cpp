// name: hkLiquidAction::hkLiquidAction  // src: EXE (constructor, RTTI: sets the vtable of hkLiquidAction)
// hkLiquidAction ctor: base ctor, vptr store, zero 16 bytes at +0x40, return this
#include <intrin.h>
#include "global_names.h"

extern "C" void hkpUnaryAction_ctor(void* self, void*, void*);  // 140b500c0
extern "C" char DAT_141a97500[];

struct Opaque_1410ede80_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_1410ede80_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
namespace {
struct Obj_sub_1410ede80 {
    void* __vftable;
    unsigned char _pad_8[0x38];
    unsigned char unk40;
};
}
extern "C" void* sub_1410ede80(Obj_sub_1410ede80* self, Opaque_1410ede80_a2* entityRef /* src: GUESS (medium) */, Opaque_1410ede80_a3* flag /* src: GUESS (medium) */) {
    hkpUnaryAction_ctor(self, entityRef, flag);
    self->__vftable = hkLiquidAction_vftable;
    _mm_storeu_ps((float*)(&self->unk40), _mm_setzero_ps());
    return self;
}
