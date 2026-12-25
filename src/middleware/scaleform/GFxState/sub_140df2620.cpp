// name: GFxParseControl::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.667; declared void * GFxParseControl::`scalar deleting destructor'(unsigned int))
// GFxState scalar deleting dtor: set vptr, base dtor, conditional free (flags&1), vfunc+0x60 or sized free (flags&4).
#include "types/GMemoryHeap.h"
#include "types/GFxParseControl.h"
#include "global_names.h"  // global names
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a9a998[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GFxParseControl* sub_140df2620(GFxParseControl* self, char flags) {
    *(void**)self = GFxState_vftable;
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
            return self;
        }
        ((void (*)(GFxParseControl*, int))crt_global_delete)(self, 0x20);
    }
    return self;
}
