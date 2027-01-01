// name: NiTArray<CombatGroup*>::~NiTArray  // src: GUESS (confidence: low) (writes NiTArray<CombatGroup*> vtable to *a1, then tears down member at a1[1])
// sub_140854990: set NiTArray<CombatGroup*> vftable on *a1, then call sub_140eaca30(a1[1]).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_141953fd0[];
extern "C" void crt_NiFree(const char* a) throw(...);  // 140eaca30
extern "C" void sub_140854990(clib::NiTArray<void>* self /* src: GUESS (medium) */) noexcept {
    self->__vftable = NiTArray_CombatGroup_Ptr_NiTMallocInterface_CombatGroup_Ptr_vftable;
    crt_NiFree((char*)self->data);
}
