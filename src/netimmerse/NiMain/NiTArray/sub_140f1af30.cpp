// name: NiTArray<char * __ptr64,NiTMallocInterface<char * __ptr64> >::`scalar deleting destructor'  // src: FO4_PDB (NiTArray<char * __ptr64,NiTMallocInterface<char * __ptr64> >::`scalar deleting destructor', vtable sim 0.68)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_140f1af30_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f1af30_self;

extern "C" void crt_NiFree(const char* a) throw(...);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
extern "C" char DAT_141a4f8f8[];

// scalar deleting destructor for NiTArray<char*> (vtbl 0x141a4f8f8), frees 0x18 bytes when flags&1
#include "call_noexcept.h"

extern "C" void* sub_140f1af30(clib::NiTArray<void>* array /* src: GUESS (medium) */, unsigned int flags) {
    array->__vftable = NiTArray_char_Ptr_NiTMallocInterface_char_Ptr_vftable;
    CallNoexcept(crt_NiFree, (char*)array->data);  // src: GUESS (low)
    if (flags & 1)
        CallNoexcept(operator_delete_sized, array, 0x18);
    return array;  // src: GUESS (low)
}
