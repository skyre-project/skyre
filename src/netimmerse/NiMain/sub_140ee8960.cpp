// name: NiTArray::~NiTArray  // src: GUESS (confidence: low) (resets vtable to DAT_141a47350, then frees the member at offset 8; destructor-like shape)
// sub_140ee8960: NiTArray<void(*)(NiStream&,NiObject*)> dtor-like: set vtable, call sub_140eaca30(this->data).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a47350[];
extern "C" void crt_NiFree(const char* data /* src: GUESS (low) */);  // 140eaca30

extern "C" void sub_140ee8960(clib::NiTArray<void>* self) {
    try {
        self->__vftable = NiTArray_Ref_NiObject_Ptr_vftable;
        crt_NiFree((char*)self->data);
    } catch (...) {
        throw;
    }
}
