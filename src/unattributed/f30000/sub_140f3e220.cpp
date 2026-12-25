// name: NiTArray<NiBoundingVolume*>::ResetVtable  // src: GUESS (confidence: medium) (vtable store, then call on a1[1])
// Sets NiTArray<NiBoundingVolume*> vtable on *a1, then calls sub_140eaca30(a1[1]).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a512c0[];
extern "C" void crt_NiFree(const char* a);  // 140eaca30

extern "C" void sub_140f3e220(clib::NiTArray<void>* array /* src: GUESS (medium) */) {
    try {
        array->__vftable = NiTArray_NiBoundingVolume_Ptr_NiTMallocInterface_NiBoundingVolume_Ptr_vftable;
        crt_NiFree((char*)array->data);
    } catch (...) {
        throw;
    }
}
