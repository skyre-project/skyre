// name: GASColorMatrixFilterCtorFunction::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASColorMatrixFilterCtorFunction's vtable 141a3b1e0 in the GFx 3.3.94 library)
// sub_140de5380: calls sub_140d163b0(a1); if a2&1 then (a2&4 ? sub_141177a80(a1,0x70) : vtbl[0x60] of DAT_143275ae0(a1)); returns a1
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GASFunctionObject_dtor(char* a);  // 140d163b0
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" char* sub_140de5380(char* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    GASFunctionObject_dtor(self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(char*, int))crt_global_delete)(self, 0x70);
    }
    return self;
}
