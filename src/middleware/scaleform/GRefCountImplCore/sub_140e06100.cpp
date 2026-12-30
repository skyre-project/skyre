// name: GFxLineStyle::SetComplexFill  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.891, 1 matched callees agree; declared void GFxLineStyle::SetComplexFill(GFxFillStyle const &))
// sub_140e06100: release the old child at self+0x10 (if any), allocate a 0x38-byte node, init it via sub_140e03710, and store it back.
#include "types/GFxFillStyle.h"
#include "types/GFxLineStyle.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e06100_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e06100_v2 {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
    void* unk08;                        // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140e06100_v2) == 0x20, "Struct_140e06100_v2 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" char* GFxFillStyle_ctor_03710(char* node, char* a2);  // 140e03710

extern "C" char* sub_140e06100(GFxLineStyle* self, GFxFillStyle* fillStyle) {
    GFxFillStyle* complexFill = self->pComplexFill;
    if (complexFill) {
        if (complexFill->Type & 0x10) {
            void* unk08 = complexFill->RawColor;
            if (unk08)
                RefCountImpl_Release(unk08);
        }
        if (complexFill->pImage == 0) {
            void** unk18 = (void**)complexFill->imageResource;
            if (unk18)
                GFxResource_Release_07fb0(unk18);
        }
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        obj->vtbl->Free(obj, complexFill);
    }
    char* result = (char*)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x38, 0);
    if (result) {
        result = GFxFillStyle_ctor_03710(result, (char*)fillStyle);
        *(void**)&self->pComplexFill = result;
    } else {
        self->pComplexFill = 0;
    }
    return result;
}
