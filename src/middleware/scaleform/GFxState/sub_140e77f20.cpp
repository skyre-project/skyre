// name: GFxRenderConfig::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.793; declared void * GFxRenderConfig::`scalar deleting destructor'(unsigned int))
// sub_140e77f20: GFxState-style scalar deleting destructor (release member, reset vtable, base dtor, optional free)
#include "types/GMemoryHeap.h"
#include "types/GFxRenderConfig.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a9a998[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80

extern "C" GFxRenderConfig* sub_140e77f20(GFxRenderConfig* self /* src: SCALEFORM_SDK (vtable 141a3fed0 objects: the Include GFxRenderConfig layout, size 0x38) */, char flags) {
    GRenderer* renderer = self->pRenderer;
    if (renderer)
        RefCountImpl_Release(renderer);
    *(void**)self = GFxState_vftable;
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* mm = GMemory_pGlobalHeap;
            mm->vtbl->Free(mm, self);
            return self;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x38);
    }
    return self;
}
