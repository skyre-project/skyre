// name: NiTArray<unsigned short>::~NiTArray  // src: GUESS (confidence: medium) (installs the NiTArray<unsigned short> vtable, then frees the data buffer at self[1])
// sub_140eebaa0: sets NiTArray<unsigned short> vtable on *a1, then calls sub_140eaca30(a1[1]).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a47ae0[];
extern "C" void crt_NiFree(const char* buffer /* src: GUESS (medium) */);  // 140eaca30

extern "C" void sub_140eebaa0(clib::NiTArray<void>* self /* src: GUESS (medium) */) {
    try {
        // Install the NiTArray<unsigned short> vtable into the first slot.
        self->__vftable = NiTArray_short_NiTMallocInterface_short_vftable;
        crt_NiFree((char*)self->data);
    } catch (...) {
        throw;
    }
}
