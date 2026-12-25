// name: GFxResourceHandle::GetResource  // src: SCALEFORM_SDK (called from a matched function 0.779, 3 matched callees agree; declared GFxResource * GFxResourceHandle::GetResource(GFxResourceBinding const *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e033a0: fetch/swap a 16-byte table entry (refcounted ptr) by index; returns held pointer.
#include "types/GFxResourceHandle.h"
#include "types/GFxResource.h"
#include "types/GFxResourceBinding.h"
#include <windows.h>

namespace {
// Struct_140e033a0_unk10_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e033a0_unk10_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140e033a0_unk10_el) == 0x10, "Struct_140e033a0_unk10_el layout");
}

namespace {
// Struct_140e033a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e033a0_self {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
    unsigned char _pad_18[0x28];
    char unk40;  // 40
    unsigned char _pad_41[0x7];
};
static_assert(sizeof(Struct_140e033a0_self) == 0x48, "Struct_140e033a0_self layout");
}
extern "C" void GFxResource_AddRef_077d0(void*);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void GFxResourceBinding_GetResourceData_Locked_153d0(void* self, void* out, unsigned int idx);  // 140e153d0

extern "C" GFxResource* sub_140e033a0(GFxResourceHandle* resourceHandle, GFxResourceBinding* p) {
    GFxResourceBinding* self = (GFxResourceBinding*)resourceHandle;
    if (*(int*)&p->pHeap == 0)
        return (GFxResource*)(*(void**)&p->ResourceCount);
    char frozen = self->Frozen;
    unsigned int innerIndex = *(unsigned int*)(void**)&p->ResourceCount;
    void* pdata[2];
    pdata[0] = 0;
    pdata[1] = 0;
    void* result;
    if (frozen && innerIndex < self->ResourceCount) {
        void** unk00 = (void**)((Struct_140e033a0_unk10_el*)self->pResources)[(unsigned long long)innerIndex].unk00;
        if (*unk00) {
            GFxResource_AddRef_077d0(*unk00);
            if (pdata[0])
                GFxResource_Release_07fb0((void**)pdata[0]);
        }
        result = *unk00;
        pdata[0] = unk00[0];
        pdata[1] = unk00[1];
    } else {
        GFxResourceBinding_GetResourceData_Locked_153d0(resourceHandle, pdata, innerIndex);
        result = pdata[0];
    }
    if (result)
        GFxResource_Release_07fb0((void**)result);
    return (GFxResource*)result;
}
