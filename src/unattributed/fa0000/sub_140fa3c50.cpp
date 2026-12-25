// name: NiTArray<NiTObjectArray<NiPointer<NiAVObject>>*>::~NiTArray  // src: GUESS (confidence: medium) (writes the array vtable to *a1, then frees the buffer at a1[1]; destructor shape)
// sub_140fa3c50: set NiTArray<NiTObjectArray<NiPointer<NiAVObject>>*> vtable on *a1, then call sub_140eaca30(a1[1]).
#include "types/_nested.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" char DAT_141a61030[];

extern "C" void sub_140fa3c50(clib::NiTArray<void>* array /* src: GUESS (medium) */) {
    try {
        array->__vftable = NiTArray_NiPointer_NiAVObject_Ptr_vftable;
        crt_NiFree((char*)array->data);
    } catch (...) {
        throw;
    }
}
