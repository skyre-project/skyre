// name: GFxZlibSupport::~GFxZlibSupport  // src: SCALEFORM_SDK (vtable slot 0 of RTTI GFxZlibSupport, the destructor in the GFx 3.3.94 headers' layout)
#include "types/GFxZlibSupport.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a9a998[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_141172560(GFxZlibSupport* self /* src: SCALEFORM_SDK (the destructor's class: Include layout, sizeof = the freed size) */, unsigned int flags) {
    self->__vftable = GFxState_vftable;
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if ((flags & 4) == 0) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x18);
    }
    return self;
}
