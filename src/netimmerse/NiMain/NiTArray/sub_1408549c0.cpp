// name: NiTArray<CombatGroup * __ptr64,NiTMallocInterface<CombatGroup * __ptr64> >::`scalar deleting destructor'  // src: FO4_PDB (NiTArray<CombatGroup * __ptr64,NiTMallocInterface<CombatGroup * __ptr64> >::`scalar deleting destructor', vtable sim 0.68)
// scalar deleting destructor for NiTArray<CombatGroup*>: release buffer, optional sized delete
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_141953fd0[];
extern "C" void crt_NiFree(const char* buffer /* src: GUESS (medium) */) throw(...);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" void* sub_1408549c0(clib::NiTArray<void>* self /* src: GUESS (high) */, unsigned int deleteFlags /* src: GUESS (medium) */) {
    // reset vtable pointer, then free the element buffer stored at +8
    self->__vftable = NiTArray_CombatGroup_Ptr_NiTMallocInterface_CombatGroup_Ptr_vftable;
    CallNoexcept(crt_NiFree, (char*)self->data);  // src: GUESS (low)
    // bit 0 requests the deleting form: free the object itself with its size
    if (deleteFlags & 1)
        CallNoexcept(operator_delete_sized, self, 0x18);
    return self;  // src: GUESS (low)
}
