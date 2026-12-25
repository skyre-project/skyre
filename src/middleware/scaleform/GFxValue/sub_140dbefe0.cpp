// name: GASKeyCtorFunction::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASKeyCtorFunction's vtable 141a358b0 in the GFx 3.3.94 library)
// sub_140dbefe0: store vptr at +0x70, call base init, conditional virtual dispatch / sub_141177a80(this,0x140)
#include "types/GVClass_141a358b0.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GASFunctionObject_dtor(char* a);  // 140d163b0
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a355b0[];
extern "C" char* DAT_143275ae0;

extern "C" GVClass_141a358b0* sub_140dbefe0(GVClass_141a358b0* a1, char a2) {
    a1->unk70 = DAT_141a355b0;
    GASFunctionObject_dtor((char*)a1);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, a1);  // GMemoryHeap::Free (slot 0x60)
            return a1;
        }
        ((void (*)(char*, int))crt_global_delete)((char*)a1, 0x140);
    }
    return a1;
}
