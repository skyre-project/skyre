// name: NiTArray_EffectInputPtr::~NiTArray  // src: GUESS (confidence: low) (sets vtable then calls cleanup on member at +8, destructor-like body)
// sub_141554980: set vtable of NiTArray<ImageSpaceEffect::EffectInput*> and call base-dtor-like cleanup on member at +8
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b48800[];
extern "C" void crt_NiFree(const char* mem /* src: GUESS (low) */);  // 140eaca30

extern "C" void sub_141554980(clib::NiTArray<void>* self /* src: GUESS (high) */) {
    self->__vftable = NiTArray_ImageSpaceEffect_EffectInput_Ptr_vftable;
    try {
        // member at +8 is the array's owned buffer, released by the cleanup callee
        crt_NiFree((char*)self->data);
    } catch (...) {
        throw;
    }
}
