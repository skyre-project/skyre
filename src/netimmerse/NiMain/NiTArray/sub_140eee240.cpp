// name: NiTArray<unsigned int>::~NiTArray  // src: GUESS (confidence: medium) (resets vftable to the NiTArray<unsigned int> type, then frees the data buffer at self[1])
// sub_140eee240: set NiTArray<unsigned int> vftable at *a1, then call sub_140eaca30(a1[1]).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" char DAT_141a480a8[];
extern "C" void sub_140eee240(clib::NiTArray<void>* self /* src: GUESS (medium) */) {
    try {
        // self[0] is the vftable slot; self[1] is passed to the callee.
        self->__vftable = NiTArray_int_NiTMallocInterface_int_vftable;
        crt_NiFree((char*)self->data);
    } catch (...) {
        throw;
    }
}
