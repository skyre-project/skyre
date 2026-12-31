// name: GSysFile::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GSysFile's vtable 141a40770 in the GFx 3.3.94 library)
// sub_140e9bf00: release a1[2] and a1 (conditional virtual dispatch on flag bits), returns a1
#include "gfx_delete.h"
#include "types/GFile.h"
#include "types/GMemoryHeap.h"
#include "types/GSysFile.h"
#include "global_names.h"  // global names
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140e9bf00(GSysFile* self, unsigned flags) {
    GFile* v = (self->pFile);
    if (v)
        RefCountImpl_Release(v);
    GRefCountImplCore_dtor_f3100((void**)self);
    gfx::FinishDelete(self, flags, 0x18);
    return (void**)self;
}
