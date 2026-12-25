// name: GFxFontData::`scalar deleting destructor'_140e188f0  // src: SCALEFORM_SDK (slot 0 of GFxFontData's vtable 141a3df30 in the GFx 3.3.94 library)
// sub_140e188f0: calls sub_140e18110(a1); if (flags&1) { if !(flags&4) vcall DAT_143275ae0+0x60(obj,a1) else sub_141177a80(a1,0x70) }; return a1
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140e188f0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e188f0_a1;
extern "C" void* GFxFontData_dtor(void*);  // 140e18110
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140e188f0(Opaque_140e188f0_a1* self, char flags) {
    GFxFontData_dtor(self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x70);
    }
    return self;
}
