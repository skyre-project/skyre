// name: NiTArray<BGSAddonNode*>::~NiTArray  // src: GUESS (confidence: low) (sets a vtable, then frees the data buffer at p[1]; destructor-shaped, sibling of sub_1401c6840)
// sub_1401c6900 (SkyrimSE.exe 1.7.104.0): NiTArray<BGSAddonNode*> dtor-shape (sibling of sub_1401c6840): set vtbl; f(p[1]) -- -2 EH frame
// flags=-EHs
#include "types/_nested.h"
extern "C" void crt_NiFree(const char*);  // 140eaca30
extern "C" char vtbl_1417f5d88[];
extern "C" void sub_1401c6900(clib::NiTArray<void>* p) {
    try {
        p->__vftable = vtbl_1417f5d88;
        crt_NiFree((const char*)p->data);
    } catch (...) {  // rethrow-only handler; present in the original EH frame
        throw;
    }
}
