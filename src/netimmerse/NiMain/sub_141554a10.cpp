// name: NiTArray<EffectInput*>::~NiTArray  // src: GUESS (confidence: low) (resets vtable to the class's, then releases member at +8; destructor-body shape, not freeing self)
// Resets vtable pointer of NiTArray<EffectInput*> object and releases member at +8.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b48800[];
extern "C" void crt_NiFree(const char* a);  // 140eaca30

extern "C" void sub_141554a10(clib::NiTArray<void>* self /* src: GUESS (medium) */) {
    try {
        self->__vftable = NiTArray_ImageSpaceEffect_EffectInput_Ptr_vftable;
        crt_NiFree((char*)self->data);
    } catch (...) {
        throw;
    }
}
