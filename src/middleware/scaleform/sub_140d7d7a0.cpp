// name: GFxResourceReport_Base::`scalar deleting destructor'  // src: GUESS (confidence: low) (sets the vtable 141a2dc50, destroys the counted base and frees the object by the flags)
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a2dc50.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a2dc50[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80

extern "C" void** sub_140d7d7a0(GVClass_141a2dc50* self /* src: EXE (the objects of vtable 141a2dc50 this stores) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = DAT_141a2dc50;
    GRefCountImplCore_dtor_f3100((void**)self);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return (void**)self;
        }
        ((void (*)(void**, unsigned))crt_global_delete)((void**)self, 0x10);
    }
    return (void**)self;
}
