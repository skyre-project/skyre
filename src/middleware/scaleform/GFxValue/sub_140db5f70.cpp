// name: GASBooleanCtorFunction::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASBooleanCtorFunction's vtable 141a33f20 in the GFx 3.3.94 library)
// sub_140db5f70: dispatch on flags (bit0 gates, bit2 selects vfunc+0x60 on global vs sub_141177a80(a,0x70)); returns a1.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GASFunctionObject_dtor(char* a);  // 140d163b0
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" char* sub_140db5f70(char* a1, char a2) {
    GASFunctionObject_dtor(a1);
    if (a2 & 1) {
        if (!(a2 & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, a1);
            return a1;
        }
        ((void (*)(char*, int))crt_global_delete)(a1, 0x70);
    }
    return a1;
}
