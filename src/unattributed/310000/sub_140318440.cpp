// name: NiTArray<BGSCameraPath*>::~NiTArray  // src: GUESS (confidence: medium) (sets the NiTArray vtable, then frees the buffer at +8, which is destructor-like)
// sub_140318440: set NiTArray<BGSCameraPath*> vtable, then release member at +8 via sub_140eaca30.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" char DAT_14182cf58[];

extern "C" void sub_140318440(clib::NiTArray<void>* array /* src: GUESS (medium) */) {
    try {
        array->__vftable = NiTArray_BGSCameraPath_Ptr_NiTMallocInterface_BGSCameraPath_Ptr_vftable;
        crt_NiFree((char*)array->data);
    } catch (...) {
        throw;
    }
}
