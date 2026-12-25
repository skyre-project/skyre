// name: NiTArray<ImageSpaceEffect*>::~NiTArray  // src: GUESS (confidence: medium) (writes the NiTArray vtable to *a1, then frees the buffer at a1[1]; a destructor body)
// sub_141507080: set NiTArray<ImageSpaceEffect*> vtable at *a1, then call sub_140eaca30(a1[1]).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b32938[];
extern "C" void crt_NiFree(const char* a);  // 140eaca30

extern "C" void sub_141507080(clib::NiTArray<void>* array /* src: GUESS (medium) */) {
    try {
        array->__vftable = NiTArray_ImageSpaceEffect_Ptr_NiTMallocInterface_ImageSpaceEffect_Ptr_vftable;  // stores the NiTArray vtable into the object's first slot
        crt_NiFree((char*)array->data);
    } catch (...) {
        throw;
    }
}
