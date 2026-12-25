// name: NiTArray_CombatGroup_ptr_Destructor  // src: GUESS (confidence: low) (writes a vtable pointer into self, then tears down the member at +8, which looks like a destructor b)
// sub_140854960: set NiTArray<CombatGroup*> vftable and call sub_140eaca30 on member at +8
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" char DAT_141953fd0[];

extern "C" void sub_140854960(clib::NiTArray<void>* self /* src: GUESS (medium) */) {
    try {
        self->__vftable = NiTArray_CombatGroup_Ptr_NiTMallocInterface_CombatGroup_Ptr_vftable;
        crt_NiFree((char*)self->data);
    } catch (...) {
        throw;
    }
}
