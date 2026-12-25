// name: GASBitmapFilterCtorFunction::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.636; declared void * GASBitmapFilterCtorFunction::`scalar deleting destructor'(unsigned int))
// sub_140ddd860: calls sub_140d163b0(a1); if (a2&1) then either vtable[+0x60] on the global object (a2&4==0) or sub_141177a80(a1,0x70); returns a1.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GASFunctionObject_dtor(char* a);  // 140d163b0
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" char* sub_140ddd860(char* a1, char a2) {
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
