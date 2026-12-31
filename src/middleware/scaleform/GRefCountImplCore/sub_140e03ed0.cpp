// name: GFxGradientData::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.790; declared void * GFxGradientData::`scalar deleting destructor'(unsigned int))
// Scalar deleting dtor: resets vptr, releases member via allocator vcall, base dtor, optional free (size 0x28).
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "types/GFxGradientData.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a3c848[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100

extern "C" void** sub_140e03ed0(GFxGradientData* self, unsigned flags) {
    void* records = self->pRecords;
    *(void**)self = DAT_141a3c848;
    if (records) {
        void* o = GMemory_pGlobalHeap;
        ((GMemoryHeap*)o)->vtbl->Free((GMemoryHeap*)o, records);
    }
    GRefCountImplCore_dtor_f3100((void**)self);
    gfx::FinishDelete((void**)self, flags, 0x28);
    return (void**)self;
}
