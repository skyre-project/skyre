// name: NiTArray_ImageSpaceEffect_Destroy  // src: GUESS (confidence: low) (resets vtable slot 0, then frees buffer at array[1] via sub_140eaca30)
// sub_141507050: NiTArray<ImageSpaceEffect*> ctor-style vtable set, then destroy/free a1[1] via sub_140eaca30.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" char DAT_141b32938[];

extern "C" void sub_141507050(clib::NiTArray<void>* array /* src: GUESS (medium) */) {
    try {
        // slot 0 holds the vtable pointer; slot 1 holds the element buffer
        array->__vftable = NiTArray_ImageSpaceEffect_Ptr_NiTMallocInterface_ImageSpaceEffect_Ptr_vftable;
        crt_NiFree((char*)array->data);
    } catch (...) {
        throw;
    }
}
