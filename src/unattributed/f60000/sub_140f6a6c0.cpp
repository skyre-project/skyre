// name: NiTArray<BSAnimReceiverType*>::~NiTArray  // src: GUESS (confidence: medium) (sets vtable to a fixed table, then frees the data pointer at offset +8, a destructor body)
// NiTArray<BSAnimReceiverType*> dtor thunk: set vtable, release data member at +8.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a55828[];
extern "C" void crt_NiFree(void* data /* src: GUESS (low) */);  // 140eaca30
extern "C" void sub_140f6a6c0(clib::NiTArray<void>* self /* src: GUESS (high) */) {
    try {
        self->__vftable = NiTArray_BSAnimNoteListener_BSAnimReceiverType_Ptr_vftable;
        crt_NiFree(self->data);
    } catch (...) {
        throw;
    }
}
