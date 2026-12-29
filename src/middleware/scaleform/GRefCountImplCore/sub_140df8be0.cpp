// name: GFxLoadProcess::CreateFrameBindData  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.724, 1 matched callees agree; declared GFxFrameBindData * GFxLoadProcess::CreateFrameBindData(void))
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include "types/GFxLoadProcess.h"
#include "types/GFxDataAllocator.h"
#include "types/Struct_140d7f5e0.h"

namespace {
// Struct_140df8be0_s: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df8be0_s {
    unsigned char _pad_0[0x350];
    unsigned long long unk350;          // 350
    unsigned int unk358;                // 358
    unsigned char _pad_35C[0xC];
    unsigned long long unk368;  // 368
    unsigned char _pad_370[0x10];
    unsigned long long unk380;  // 380
};
static_assert(sizeof(Struct_140df8be0_s) == 0x388, "Struct_140df8be0_s layout");
}

namespace {
// Struct_140df8be0_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df8be0_v4 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
};
static_assert(sizeof(Struct_140df8be0_v4) == 0x38, "Struct_140df8be0_v4 layout");
}
extern "C" void* GFxDataAllocator_OverflowAlloc(GFxDataAllocator* pool, unsigned long long);  // 140d818b0

// Allocates a 0x38-byte record from pool (or fallback), copies fields from self, clears them.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140df8be0(GFxLoadProcess* self) {
    GFxLoadProcess* s = self;
    GFxDataAllocator* tagMemAllocator = (GFxDataAllocator*)s->pLoadData->TagMemAllocator;
    unsigned long long bytesLeft = tagMemAllocator->BytesLeft;
    Struct_140df8be0_v4* v4;
    if (bytesLeft < 0x38) {
        v4 = (Struct_140df8be0_v4*)GFxDataAllocator_OverflowAlloc(tagMemAllocator, 0x38);
    } else {
        v4 = (Struct_140df8be0_v4*)tagMemAllocator->pCurrent;
        *(unsigned long long*)&tagMemAllocator->pCurrent += 0x38;
        tagMemAllocator->BytesLeft = bytesLeft - 0x38;
    }
    v4->unk08 = 0;
    v4->unk10 = 0;
    v4->unk18 = 0;
    v4->unk20 = 0;
    v4->unk28 = 0;
    v4->unk00 = 0;
    v4->unk30 = 0;
    *((unsigned int*)v4 + 3) = *(unsigned int*)&(((Struct_140df8be0_s*)s)->unk350);
    v4->unk18 = (((Struct_140df8be0_s*)s)->unk368);
    *(unsigned int*)&v4->unk08 = (s->FontDataCount);
    v4->unk20 = ((unsigned long long)s->pFontData);
    v4->unk10 = s->ResourceDataCount;
    v4->unk28 = (uint64_t)s->pResourceData;
    ((Struct_140df8be0_s*)s)->unk350 = 0;
    s->FontDataCount = 0;
    ((Struct_140df8be0_s*)s)->unk368 = 0;
    s->pResourceData = 0;
    s->pFontData = 0;
    return v4;
}
