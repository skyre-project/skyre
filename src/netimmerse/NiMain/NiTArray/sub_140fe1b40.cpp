// name: NiTArray<NiPointer<NiAVObject>,NiTMallocInterface<NiPointer<NiAVObject> > >::`scalar deleting destructor'  // src: LE_MAP (??_G?$NiTArray@V?$NiPointer@VNiAVObject@@@@V?$NiTMallocInterface@V?$NiPointer@VNiAVObject@@@@@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$NiTArray@V?$NiPointer@VNiAVObject@@@@V?$NiTMallocInterface@V?$NiPointer@VNiAVObject@@@@@@)
// scalar deleting destructor: NiTArray-like object (vtable, member at +8), frees member, optional sized delete (0x18)
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" void crt_NiFree(const char* dataPtr /* src: GUESS (medium) */) throw(...);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
extern "C" char DAT_141a6cc98[];

#include "call_noexcept.h"

extern "C" char* sub_140fe1b40(clib::NiTArray<void>* self /* src: GUESS (high) */, unsigned int deleteFlags /* src: GUESS (medium) */) {
    // reset vtable pointer to the base class vtable
    self->__vftable = NiTArray_NiPointer_NiAVObject_NiTMallocInterface_NiPointer_NiAVObject_vftable;
    CallNoexcept(crt_NiFree, (char*)self->data);  // src: GUESS (low)
    // bit 0 requests freeing the object itself, sized by 0x18
    if (deleteFlags & 1)
        CallNoexcept(operator_delete_sized, self, 0x18);
    return ((char*)self);  // src: GUESS (low)
}
