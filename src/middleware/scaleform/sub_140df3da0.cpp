// name: GFxImageResource::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.818; declared void * GFxImageResource::`scalar deleting destructor'(unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "types/GFxImageResource.h"
#include "global_names.h"  // global names
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" char DAT_141a2b938[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GFxImageResource* sub_140df3da0(GFxImageResource* self, unsigned flags) {
    void* keyInterface = *(void**)self->Key;
    if (keyInterface)
        (*(void (**)(void*, void*))(*(char**)keyInterface + 0x10))(keyInterface, self->Key_hKeyData);
    void* imageInfo = self->pImageInfo;
    if (imageInfo)
        GRefCountNTSImpl_Release(imageInfo);
    *(void**)self = GFxResource_vftable;
    gfx::FinishDelete(self, flags, 0x38);
    return self;
}
