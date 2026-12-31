// name: GImageInfo::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.806, 1 matched callees agree; declared void * GImageInfo::`scalar deleting destructor'(unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e6c4d0: derived-object dtor (vtable stores, member release, base dtor, optional free / virtual release).
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "types/GImageInfo.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a3fcb0[];
extern "C" char DAT_141a3fce8[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GImageInfoBaseImpl_dtor(void* p);  // 140e6c390

extern "C" void* sub_140e6c4d0(GImageInfo* self /* src: EXE (the objects of vtable 141a3fcb0 this stores; freed size 0x40 = its sizeof) */, unsigned flags) {
    self->__vftable = GImageInfo_vftable;
    self->__vftable_GTexture_ChangeHandler = GImageInfo_vftable_GTexture_ChangeHandler;
    void* image = self->pImage;
    if (image)
        GRefCountNTSImpl_Release(image);
    GImageInfoBaseImpl_dtor(self);
    gfx::FinishDelete(self, flags, 0x40);
    return self;
}
