// name: NiTArray<ImageSpaceEffect * __ptr64,NiTMallocInterface<ImageSpaceEffect * __ptr64> >::`scalar deleting destructor'  // src: FO4_PDB (NiTArray<ImageSpaceEffect * __ptr64,NiTMallocInterface<ImageSpaceEffect * __ptr64> >::`scalar deleting destructor', vtable sim 0.68)
// sub_141507c20: scalar deleting destructor (vtable store, member dtor, optional sized delete)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141b32938[];
extern "C" void crt_NiFree(const char* a) throw(...);  // 140eaca30
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void sub_1415a743c_d(char* p, int sz) throw(...);
#pragma comment(linker, "/alternatename:sub_1415a743c_d=sub_1415a743c")

// Deleting destructor: bit 0 of flags requests freeing the 0x18-byte object.
#include "call_noexcept.h"

extern "C" char* sub_141507c20(clib::NiTArray<void>* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (medium) */) {
    // reset the vtable to the NiTArray base before tearing down members
    self->__vftable = NiTArray_ImageSpaceEffect_Ptr_NiTMallocInterface_ImageSpaceEffect_Ptr_vftable;
    CallNoexcept(crt_NiFree, (char*)self->data);  // src: GUESS (low)
    if (flags & 1)
        CallNoexcept(sub_1415a743c_d, (char*)self, 0x18);
    return ((char*)self);  // src: GUESS (low)
}

#pragma comment(linker, "/include:sub_1415a743c")
