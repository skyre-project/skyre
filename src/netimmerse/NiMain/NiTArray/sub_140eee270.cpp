// name: NiTArray<unsigned int,NiTMallocInterface<unsigned int> >::`scalar deleting destructor'  // src: LE_MAP (??_G?$NiTArray@IV?$NiTMallocInterface@I@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$NiTArray@IV?$NiTMallocInterface@I@@)
// NiTArray<unsigned int> scalar deleting destructor: reset vptr, release buffer, optionally sized-delete (0x18).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_140eee270_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eee270_obj;

extern "C" char DAT_141a480a8[];
extern "C" void crt_NiFree(const char* buffer /* src: GUESS (medium) */) throw(...);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" void* sub_140eee270(Opaque_140eee270_obj* obj /* src: GUESS (high) */, unsigned int flags /* src: GUESS (medium) */) {
    clib::NiTArray<void>* self = (clib::NiTArray<void>*)obj;  // src: GUESS (high) object the destructor works on
    self->__vftable = NiTArray_int_NiTMallocInterface_int_vftable;
    CallNoexcept(crt_NiFree, (char*)self->data);
    if ((flags & 1) != 0)
        CallNoexcept(operator_delete_sized, obj, 0x18);
    return obj;  // src: GUESS (low)
}
