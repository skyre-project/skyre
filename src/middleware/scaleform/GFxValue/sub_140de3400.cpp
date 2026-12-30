// name: GASBevelFilterObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASBevelFilterObject's vtable 141a3aaa8 in the GFx 3.3.94 library)
// Scalar deleting dtor: sets vtables, runs base dtor, frees (MM vtbl+0x60 or sub_141177a80(this,0x108)).
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a3aaa8.h"
#include "global_names.h"  // global names
extern "C" void GASBitmapFilterObject_dtor(char* a);  // 140ddd750
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a3aaa8[];
extern "C" char DAT_141a3aaf0[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GVClass_141a3aaa8* sub_140de3400(GVClass_141a3aaa8* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = GASBevelFilterObject_vftable;
    self->objectInterface = GASBevelFilterObject_vftable_GASObjectInterface;
    GASBitmapFilterObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(char*, unsigned int))crt_global_delete)((char*)self, 0x108);
    }
    return self;
}
