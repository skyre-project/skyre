// name: NiTArray_TESObjectCELL_Ptr::~NiTArray  // src: GUESS (confidence: low) (sets vtable on self, then frees self[1] buffer via sub_140eaca30; destructor shape)
// sub_1401c6930 (SkyrimSE.exe 1.7.104.0): NiTArray<TESObjectCELL*> dtor-shape (sibling of sub_1401c6870): set vtbl; f(p[1]) -- -2 EH frame
// flags=-EHs
#include "types/_nested.h"
extern "C" void crt_NiFree(const char*);  // 140eaca30
extern "C" char vtbl_1417f5d68[];
extern "C" void sub_1401c6930(clib::NiTArray<void>* self /* src: GUESS (medium) */) {
    try {
        self->__vftable = vtbl_1417f5d68;
        crt_NiFree((const char*)self->data);
    } catch (...) {
        throw;
    }
}
