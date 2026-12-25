// name: GASColorCtorFunction::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASColorCtorFunction's vtable 141a30b40 in the GFx 3.3.94 library)
// sub_140da01e0: calls sub_140d163b0(a1); if (a2&1) either dispatches vtable+0x60 on the global object (a2&4 clear) or calls sub_141177a80(a1,0x70); returns a1.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GASFunctionObject_dtor(char* a);  // 140d163b0
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" char* sub_140da01e0(char* self, char flags) {
    GASFunctionObject_dtor(self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
            return self;
        }
        ((void (*)(char*, int))crt_global_delete)(self, 0x70);
    }
    return self;
}
