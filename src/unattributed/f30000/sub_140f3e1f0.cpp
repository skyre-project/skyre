// name: NiTArray<NiBoundingVolume*>::~NiTArray  // src: GUESS (confidence: medium) (writes NiTArray vtable to object, then passes its data pointer field 1 to a release routine)
// sub_140f3e1f0: set NiTArray<NiBoundingVolume*> vtable on *this, then call sub_140eaca30(this->field[1]).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" void crt_NiFree(const char* data /* src: GUESS (low) */);  // 140eaca30
extern "C" char DAT_141a512c0[];
extern "C" void sub_140f3e1f0(clib::NiTArray<void>* self /* src: GUESS (medium) */) {
    try {
        // store the NiTArray vtable into the object's first slot
        self->__vftable = NiTArray_NiBoundingVolume_Ptr_NiTMallocInterface_NiBoundingVolume_Ptr_vftable;
        crt_NiFree((char*)self->data);
    } catch (...) {
        throw;
    }
}
