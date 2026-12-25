// name: GASDate::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASDate's vtable 141a35058 in the GFx 3.3.94 library)
// sub_140dbced0: call base routine; if flag&1, either vcall global+0x60 (flag&4 clear) or sized free 0x98; return a1.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" char* sub_140dbced0(char* a1, char a2) {
    GASObject_dtor(a1);
    if (a2 & 1) {
        if (!(a2 & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, a1);
            return a1;
        }
        ((void (*)(char*, unsigned))crt_global_delete)(a1, 0x98);
    }
    return a1;
}
