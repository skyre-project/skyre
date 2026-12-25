// name: NiTArray_char_p::~NiTArray  // src: GUESS (confidence: low) (sets NiTArray<char*> vtable on self, then tears down member at +8; EH rethrow suggests a cleanup thu)
// sub_140f1aee0: set NiTArray<char*> vtable on object, then call sub_140eaca30 on its +8 member (EH-frame thunk).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a4f8f8[];
extern "C" void crt_NiFree(const char* a);  // 140eaca30

extern "C" void sub_140f1aee0(clib::NiTArray<void>* self /* src: GUESS (medium) */) {
    try {
        // Slot 0 holds the vtable pointer; slot 1 (+8) is the member passed on.
        self->__vftable = NiTArray_char_Ptr_NiTMallocInterface_char_Ptr_vftable;
        crt_NiFree((char*)self->data);
    } catch (...) {
        throw;
    }
}
