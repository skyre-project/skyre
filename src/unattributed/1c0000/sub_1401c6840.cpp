// name: NiTArray<BGSAddonNode*>::~NiTArray  // src: GUESS (confidence: low) (writes vtable to *p, then calls a cleanup on p[1]; dtor-shaped with EH rethrow)
// sub_1401c6840 (SkyrimSE.exe 1.7.104.0): NiTArray<BGSAddonNode*> dtor-shape: set vtbl; f(p[1]) -- -2 EH frame
// flags=-EHs
#include "types/_nested.h"
extern "C" void crt_NiFree(const char*);  // 140eaca30
extern "C" char vtbl_1417f5d88[];
extern "C" void sub_1401c6840(clib::NiTArray<void>* array /* src: GUESS (low) (first slot receives vtable, second holds data pointer) */) {
    try {
        array->__vftable = vtbl_1417f5d88;
        crt_NiFree((const char*)array->data);
    } catch (...) {
        // rethrow only; the handler exists to keep the EH frame layout
        throw;
    }
}
