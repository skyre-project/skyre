// name: GASMathCtorFunction::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASMathCtorFunction's vtable 141a34498 in the GFx 3.3.94 library)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GASFunctionObject_dtor(char* a);  // 140d163b0
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

// Conditional dispatch on flag bits of a2: vtbl+0x60 call on global object, or sub_141177a80(a1,0x70); returns a1.
extern "C" char* sub_140db7aa0(char* a, char b) {
    GASFunctionObject_dtor(a);
    if (b & 1) {
        if (!(b & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, a);
            return a;
        }
        ((void (*)(char*, int))crt_global_delete)(a, 0x70);
    }
    return a;
}
