// name: GASMouse::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASMouse's vtable 141a35bc0 in the GFx 3.3.94 library)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140dc0020(char* self, char flags) {
    GASObject_dtor(self);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemoryHeap* o = GMemory_pGlobalHeap;
            o->vtbl->Free(o, self);
            return self;
        }
        ((void (*)(char*, unsigned))crt_global_delete)(self, 0x68);
    }
    return self;
}
