// name: NiTArray::~NiTArray  // src: GUESS (confidence: low) (stores NiTArray-family vtable at p[0], then tears down member p[1]; looks like a destructor body)
// sub_1402213e0 -- set vptr (NiTArray-family vtable) on p, then sub_140eaca30(p->[1]). Retail carries a -2 EH state + nop after the call.
#include "types/_nested.h"
extern "C" char vtbl_141803408[];
extern "C" void crt_NiFree(void* p);  // 140eaca30

extern "C" void sub_1402213e0(clib::NiTArray<void>* self /* src: GUESS (medium) */) {
    try {
        self->__vftable = vtbl_141803408;
        crt_NiFree(self->data);
    } catch (...) {
        throw;
    }
}
