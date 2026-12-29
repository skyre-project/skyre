// name: GASStyleSheetObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASStyleSheetObject's vtable 141a3f550 in the GFx 3.3.94 library)
// sub_140e55a20: init a1+0x68 and a1, then conditionally dispatch on a2 bits 0/2 (returns a1)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GFxTextStyleManager_dtor(char* self);  // 140e34760
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void crt_global_delete();  // 141177a80
extern "C" char* DAT_143275ae0;

extern "C" char* sub_140e55a20(char* a1, char a2) {
    GFxTextStyleManager_dtor(a1 + 0x68);
    GASObject_dtor(a1);
    if (a2 & 1) {
        if (!(a2 & 4)) {
            ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, a1);
            return a1;
        }
        ((void (*)(char*, int))crt_global_delete)(a1, 0x88);
    }
    return a1;
}
