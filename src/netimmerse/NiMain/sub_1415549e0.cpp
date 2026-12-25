// name: NiTArray_ImageSpaceTexture::~NiTArray  // src: GUESS (confidence: low) (sets vftable on entry, then frees member at self[1]; the header comment names NiTArray<ImageSpaceTex)
// sub_1415549e0: NiTArray<ImageSpaceTexture*> dtor-style thunk; sets vftable, calls sub_140eaca30(a1[1]).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b487e0[];
extern "C" void crt_NiFree(const char* buffer /* src: GUESS (low) */);  // 140eaca30

extern "C" void sub_1415549e0(clib::NiTArray<void>* self /* src: GUESS (medium) */) {
    try {
        // Reset the vtable first, then release the backing buffer stored at self[1].
        self->__vftable = NiTArray_ImageSpaceTexture_Ptr_NiTMallocInterface_ImageSpaceTexture_Ptr_vftable;
        crt_NiFree((char*)self->data);
    } catch (...) {
        throw;
    }
}
