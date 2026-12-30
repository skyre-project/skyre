// name: GASGlowFilterObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASGlowFilterObject's vtable 141a3a248 in the GFx 3.3.94 library)
// Scalar deleting destructor: set vtables, base dtor, conditional free (size 0x108 or MM vfunc +0x60).
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a3a248.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a3a248[];
extern "C" char DAT_141a3a290[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GASBitmapFilterObject_dtor(char* a);  // 140ddd750
extern "C" void crt_global_delete();  // 141177a80

extern "C" GVClass_141a3a248* sub_140de0720(GVClass_141a3a248* self /* src: GUESS (medium) */, char flags) {
    *(void**)self = GASGlowFilterObject_vftable;
    self->objectInterface = GASGlowFilterObject_vftable_GASObjectInterface;
    GASBitmapFilterObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x108);
    }
    return self;
}
