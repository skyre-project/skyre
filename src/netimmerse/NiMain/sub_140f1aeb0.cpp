// name: NiTArray<char*>::~NiTArray  // src: GUESS (confidence: low) (sets vtable at slot 0, then frees the buffer at self[1]; destructor-shaped)
// Destructor shape: reset the vtable slot, then release the buffer held in self[1].
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" char DAT_141a4f8f8[];

extern "C" void sub_140f1aeb0(clib::NiTArray<void>* self /* src: GUESS (medium) */) {
    try {
        // vtable pointer is stored at slot 0 before the call
        self->__vftable = NiTArray_char_Ptr_NiTMallocInterface_char_Ptr_vftable;
        crt_NiFree((char*)self->data);
    } catch (...) {
        throw;
    }
}
