// name: NiTArray<bool>::~NiTArray  // src: GUESS (confidence: medium) (sets NiTArray<bool> vtable, then frees the buffer at self+8; destructor pattern)
// sub_141551e00: set NiTArray<bool> vftable at *a1, then call sub_140eaca30(a1[1]).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b47fa0[];
extern "C" void crt_NiFree(const char* buffer /* src: GUESS (low) */);  // 140eaca30

extern "C" void sub_141551e00(clib::NiTArray<void>* self /* src: GUESS (medium) */) {
    try {
        // store the NiTArray<bool> vftable in the first pointer slot
        self->__vftable = NiTArray_bool_NiTMallocInterface_bool_vftable;
        // release the element buffer held at self+8
        crt_NiFree((char*)self->data);
    } catch (...) {
        throw;
    }
}
