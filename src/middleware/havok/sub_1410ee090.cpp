// name: hkOrientHingedBodyAction::hkOrientHingedBodyAction  // src: EXE (constructor, RTTI: sets the vtable of hkOrientHingedBodyAction)
// sub_1410ee090: hkOrientHingedBodyAction ctor (base ctor call, vtable store, field init, returns this)
#include "types/hkOrientHingedBodyAction.h"
#include <intrin.h>
#include "global_names.h"

extern "C" void hkpUnaryAction_ctor(void* self, void* a2, void* flag);  // 140b500c0
extern "C" char DAT_141a97598[];

struct Opaque_1410ee090_a7;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_1410ee090_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_1410ee090(hkOrientHingedBodyAction* self, Opaque_1410ee090_a2* entityRef /* src: GUESS (low) */, const float* hingeAxis /* src: GUESS (medium) */, const float* hingePoint /* src: GUESS (medium) */, int axisMode /* src: GUESS (low) */, int limitMode /* src: GUESS (low) */, Opaque_1410ee090_a7* flag /* src: GUESS (medium) */) {
    hkpUnaryAction_ctor(self, entityRef, flag);
    self->unk70 = axisMode;
    (*(void**)self) = hkOrientHingedBodyAction_vftable;
    self->unk74 = limitMode;
    self->unk7C = 0;
    _mm_storeu_ps(&self->unk40, _mm_loadu_ps(hingeAxis));
    _mm_storeu_ps(&self->unk50, _mm_loadu_ps(hingePoint));
    _mm_storeu_ps(&self->unk60, _mm_setzero_ps());
    return self;
}
