// name: GASColorTransformObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASColorTransformObject's vtable 141a31270 in the GFx 3.3.94 library)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" char* sub_140da4e00(char* self, char flags) {
    GASObject_dtor(self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
            return self;
        }
        ((void (*)(char*, unsigned))crt_global_delete)(self, 0x88);
    }
    return self;
}
