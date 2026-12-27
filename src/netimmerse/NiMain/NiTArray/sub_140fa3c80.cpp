// name: NiTArray<NiTObjectArray<NiPointer<NiAVObject> > * __ptr64,NiTMallocInterface<NiTObjectArray<NiPointer<NiAVObject> > * __ptr64> >::`scalar deleting destructor'  // src: FO4_PDB (NiTArray<NiTObjectArray<NiPointer<NiAVObject> > * __ptr64,NiTMallocInterface<NiTObjectArray<NiPointer<NiAVObject> > * __ptr64> >::`scalar deleting destructor', vtable sim 0.68)
// sub_140fa3c80: scalar deleting destructor for NiTArray<NiTObjectArray<NiPointer<NiAVObject>>*> (vtable at +0, member at +8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a61030[];
extern "C" void crt_NiFree(const char* a) throw(...);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" void* sub_140fa3c80(clib::NiTArray<void>* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */) {
    self->__vftable = NiTArray_NiPointer_NiAVObject_Ptr_vftable;
    CallNoexcept(crt_NiFree, (char*)self->data);  // src: GUESS (low)
    // bit 0 requests freeing the object itself (0x18 bytes)
    if ((flags & 1) != 0)
        CallNoexcept(operator_delete_sized, self, 0x18);
    return self;  // src: GUESS (low)
}
