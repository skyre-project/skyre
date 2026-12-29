// name: GFxCSSFileLoader::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets the vtable 141a3f538, destroys the counted base and frees the object by the flags)
// sub_140e55b20: deleting-dtor style: set vtable, base dtor, then free via MM vfunc or sized delete per flags.
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a3f538.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a3f538[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140e55b20(GVClass_141a3f538* self /* src: EXE (the objects of vtable 141a3f538 this stores) */, char flags) {
    self->__vftable = GFxASCSSFileLoader_vftable;
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* mm = GMemory_pGlobalHeap;
            mm->vtbl->Free(mm, self);
            return self;
        }
        ((void (*)(void**, int))crt_global_delete)((void**)self, 0x10);
    }
    return self;
}
