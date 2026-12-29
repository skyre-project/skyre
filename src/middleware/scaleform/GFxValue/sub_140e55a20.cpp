// name: GASStyleSheetObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASStyleSheetObject's vtable 141a3f550 in the GFx 3.3.94 library)
// sub_140e55a20: init a1+0x68 and a1, then conditionally dispatch on a2 bits 0/2 (returns a1)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GFxTextStyleManager_dtor(char* self);  // 140e34760
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void crt_global_delete();  // 141177a80
extern "C" char* DAT_143275ae0;

extern "C" char* sub_140e55a20(char* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    GFxTextStyleManager_dtor(self + 0x68);
    GASObject_dtor(self);
    if (flags & 1) {
        if (!(flags & 4)) {
            ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(char*, int))crt_global_delete)(self, 0x88);
    }
    return self;
}
