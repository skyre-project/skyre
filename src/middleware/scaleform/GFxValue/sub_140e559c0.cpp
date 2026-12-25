// name: GASStyleSheetCtorFunction::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASStyleSheetCtorFunction's vtable 141a3f830 in the GFx 3.3.94 library)
// sub_140e559c0: call sub_140d163b0(a); if (b&1) { if (!(b&4)) vtbl[0x60](g,a) else sub_141177a80(a,0x70) }; return a
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GASFunctionObject_dtor(char* a);  // 140d163b0
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" char* sub_140e559c0(char* a, char b) {
    GASFunctionObject_dtor(a);
    if ((b & 1) != 0) {
        if ((b & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, a);
            return a;
        }
        ((void (*)(char*, int))crt_global_delete)(a, 0x70);
    }
    return a;
}
