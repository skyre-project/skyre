// name: GFxResource::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets the vtable and by the flags frees 0x20 bytes)
// Scalar deleting dtor: set vtable; if (flags&1) { if (!(flags&4)) mgr->vf60(this); else sized_free(this,0x20); } return this.
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a2b938.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a2b938[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140d7d560(GVClass_141a2b938* self /* src: EXE (the objects of vtable 141a2b938 this stores) */, char flags) {
    self->__vftable = GFxResource_vftable;
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x20);
    }
    return self;
}
