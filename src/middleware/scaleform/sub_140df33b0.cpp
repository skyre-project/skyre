// name: GFxImageResource::GFxImageResource  // src: SCALEFORM_SDK (called from a matched function 0.833; declared GFxImageResource::GFxImageResource(GImageInfoBase *,GFxResource::ResourceUse))
// sub_140df33b0: ctor-like init of object at a1 (vptr pair, sub-object at +0x20, refcounted ref at +0x18, int at +0x30).
#include "types/GFxImageResource.h"
#include "types/GImageInfo.h"
#include "types/GImageInfoBase.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141a2b938[];
extern "C" char DAT_141a3be78[];
extern "C" char* GFxResourceKey_ctor_06980(char* a);  // 140d06980
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" GFxImageResource* sub_140df33b0(GFxImageResource* self, GImageInfo* pimage, int use) {
    *(void* volatile*)&(*(void**)self) = (void*)GFxResource_vftable;
    (*(int*)&self->RefCount) = 1;
    self->pLib = 0;
    (*(void**)self) = DAT_141a3be78;
    self->pImageInfo = 0;
    GFxResourceKey_ctor_06980((char*)&self->Key);
    if (pimage) {
        int rc = *(uint32_t*)&pimage->RefCount;
        rc++;
        pimage->RefCount = rc;
    }
    GImageInfoBase* imageInfo = self->pImageInfo;  // src: SCALEFORM_SDK (GFxImageResource::pImageInfo, Include: GPtr<GImageInfoBase>)
    if (imageInfo)
        GRefCountNTSImpl_Release(imageInfo);
    *(void**)&self->pImageInfo = pimage;
    self->UseType = use;
    return self;
}
