// name: GASColorMatrixFilterObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASColorMatrixFilterObject's vtable 141a3af00 in the GFx 3.3.94 library)
// sub_140de53e0: ctor/dtor-style: set vptrs, call base dtor, optional free (flags&1) via mgr vfunc+0x60 or sized delete(0x108).
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a3af00.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a3af00[];
extern "C" char DAT_141a3af48[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GASBitmapFilterObject_dtor(char* a);  // 140ddd750
extern "C" void crt_global_delete();  // 141177a80

extern "C" GVClass_141a3af00* sub_140de53e0(GVClass_141a3af00* self, char flags) {
    *(char**)self = GASColorMatrixFilterObject_vftable;
    self->unk20 = GASColorMatrixFilterObject_vftable_GASObjectInterface;
    GASBitmapFilterObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* m = GMemory_pGlobalHeap;
            m->vtbl->Free(m, self);
            return self;
        }
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x108);
    }
    return self;
}
