// name: GASColorTransformCtorFunction::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASColorTransformCtorFunction's vtable 141a31550 in the GFx 3.3.94 library)
// sub_140da4da0: run sub_140d163b0 on obj; flag bit0 -> vtbl+0x60 dispatch or sub_141177a80(obj,0x70) if bit2; returns obj.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GASFunctionObject_dtor(char* a);  // 140d163b0
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" char* sub_140da4da0(char* self, char flags) {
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
