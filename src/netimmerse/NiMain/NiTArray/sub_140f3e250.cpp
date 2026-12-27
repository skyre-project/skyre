// name: NiTArray<NiBoundingVolume * __ptr64,NiTMallocInterface<NiBoundingVolume * __ptr64> >::`scalar deleting destructor'  // src: FO4_PDB (NiTArray<NiBoundingVolume * __ptr64,NiTMallocInterface<NiBoundingVolume * __ptr64> >::`scalar deleting destructor', vtable sim 0.68)
// scalar deleting destructor for NiTArray<NiBoundingVolume*>: reset vtable, destroy member, optionally free (size 0x18)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a512c0[];
extern "C" void crt_NiFree(const char* a) throw(...);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" void* sub_140f3e250(clib::NiTArray<void>* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (medium) */) {
    self->__vftable = NiTArray_NiBoundingVolume_Ptr_NiTMallocInterface_NiBoundingVolume_Ptr_vftable;
    CallNoexcept(crt_NiFree, (char*)self->data);  // src: GUESS (low)
    // bit 0 of flags requests freeing the object (size 0x18)
    if (flags & 1)
        CallNoexcept(operator_delete_sized, self, 0x18);
    return self;  // src: GUESS (low)
}
