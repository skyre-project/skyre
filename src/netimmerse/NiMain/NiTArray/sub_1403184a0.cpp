// name: NiTArray<BGSCameraPath * __ptr64,NiTMallocInterface<BGSCameraPath * __ptr64> >::`scalar deleting destructor'  // src: FO4_PDB (NiTArray<BGSCameraPath * __ptr64,NiTMallocInterface<BGSCameraPath * __ptr64> >::`scalar deleting destructor', vtable sim 0.68)
#include "types/_nested.h"
#include "global_names.h"  // global names

// Opaque_1403184a0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403184a0_obj;
extern "C" char DAT_14182cf58[];
extern "C" void crt_NiFree(const char* a) throw(...);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

// NiTArray<BGSCameraPath*> scalar deleting destructor
#include "call_noexcept.h"

extern "C" void* sub_1403184a0(clib::NiTArray<void>* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (medium) */) {
    self->__vftable = NiTArray_BGSCameraPath_Ptr_NiTMallocInterface_BGSCameraPath_Ptr_vftable;
    CallNoexcept(crt_NiFree, (char*)self->data);
    // bit 0 of flags requests freeing the 0x18-byte object itself
    if (flags & 1)
        CallNoexcept(operator_delete_sized, self, 0x18);
    return self;
}
