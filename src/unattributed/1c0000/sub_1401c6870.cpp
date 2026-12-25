// name: NiTArray_TESObjectCELL::~NiTArray  // src: GUESS (confidence: low) (installs vtable in slot 0, then frees self[1] via sub_140eaca30, destructor-like shape)
// sub_1401c6870 (SkyrimSE.exe 1.7.104.0): NiTArray<TESObjectCELL*> dtor-shape: set vtbl; f(p[1]) -- -2 EH frame
// flags=-EHs
#include "types/_nested.h"
extern "C" void crt_NiFree(const char*);  // 140eaca30
extern "C" char vtbl_1417f5d68[];
extern "C" void sub_1401c6870(clib::NiTArray<void>* self /* src: GUESS (low) */) {
    try {
        self->__vftable = vtbl_1417f5d68;  // installs the vtable pointer in slot 0
        crt_NiFree((const char*)self->data);  // releases the element buffer held in slot 1
    } catch (...) {
        throw;
    }
}
