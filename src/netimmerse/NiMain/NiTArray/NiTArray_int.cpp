// NiTArray_int: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTArray_int.h
#include "types/NiTArray_int.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b48820[];
extern "C" void crt_NiFree(const char* a) throw(...);

// sub_141554950  name: NiTArray_int::~NiTArray_int  // src: GUESS (confidence: medium) (sets vptr to a class vtable, then frees the member at +8; destructor-body shape)
// sub_141554950: sets the object's vptr to the NiTArray<int> vtable and calls sub_140eaca30 on the member at +8.
void NiTArray_int::Destruct_141554950() noexcept {
    SKD_FN(141554950);
    clib::NiTArray<void>* self /* src: GUESS (high) */ = (clib::NiTArray<void>*)this;
    try {
        // vptr is the first qword; the member at +8 is the second slot
        self->__vftable = NiTArray_int_NiTMallocInterface_int_vftable_2;
        crt_NiFree((char*)self->data);
    } catch (...) {
        throw;
    }
}
