// name: GASObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASObject's vtable 141a27f20 in the GFx 3.3.94 library)
// sub_140d11c60: post-process object; optional vfunc[0x60] dispatch on global or sub_141177a80(self,0x68); returns self.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" char* sub_140d11c60(char* self, char flags) {
    GASObject_dtor(self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
            return self;
        }
        ((void (*)(char*, int))crt_global_delete)(self, 0x68);
    }
    return self;
}
