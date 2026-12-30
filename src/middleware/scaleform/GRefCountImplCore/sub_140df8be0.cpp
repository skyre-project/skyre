// name: GFxLoadProcess::CreateFrameBindData  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.724, 1 matched callees agree; declared GFxFrameBindData * GFxLoadProcess::CreateFrameBindData(void))
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include "types/GFxLoadProcess.h"
#include "types/GFxDataAllocator.h"
#include "types/Struct_140d7f5e0.h"

namespace {
// Struct_140df8be0_s: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df8be0_s {
    unsigned char _pad_0[0x350];
    unsigned long long importCount;          // 350  src: GUESS (medium)
    unsigned int unk358;                // 358
    unsigned char _pad_35C[0xC];
    unsigned long long importHead;  // 368  src: GUESS (medium)
    unsigned char _pad_370[0x10];
    unsigned long long unk380;  // 380
};
static_assert(sizeof(Struct_140df8be0_s) == 0x388, "Struct_140df8be0_s layout");
}

namespace {
// Struct_140df8be0_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df8be0_v4 {
    unsigned long long unk00;           // 00
    unsigned long long fontDataCount;           // 08  src: GUESS (medium)
    unsigned int resourceDataCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned long long importHead;           // 18  src: GUESS (medium)
    unsigned long long pFontData;           // 20  src: GUESS (medium)
    unsigned long long pResourceData;           // 28  src: GUESS (medium)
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
    Struct_140df8be0_v4* recordEntry;
    if (bytesLeft < 0x38) {
        recordEntry = (Struct_140df8be0_v4*)GFxDataAllocator_OverflowAlloc(tagMemAllocator, 0x38);
    } else {
        recordEntry = (Struct_140df8be0_v4*)tagMemAllocator->pCurrent;
        *(unsigned long long*)&tagMemAllocator->pCurrent += 0x38;
        tagMemAllocator->BytesLeft = bytesLeft - 0x38;
    }
    recordEntry->fontDataCount = 0;
    recordEntry->resourceDataCount = 0;
    recordEntry->importHead = 0;
    recordEntry->pFontData = 0;
    recordEntry->pResourceData = 0;
    recordEntry->unk00 = 0;
    recordEntry->unk30 = 0;
    *((unsigned int*)recordEntry + 3) = *(unsigned int*)&(((Struct_140df8be0_s*)s)->importCount);
    recordEntry->importHead = (((Struct_140df8be0_s*)s)->importHead);
    *(unsigned int*)&recordEntry->fontDataCount = (s->FontDataCount);
    recordEntry->pFontData = ((unsigned long long)s->pFontData);
    recordEntry->resourceDataCount = s->ResourceDataCount;
    recordEntry->pResourceData = (uint64_t)s->pResourceData;
    ((Struct_140df8be0_s*)s)->importCount = 0;
    s->FontDataCount = 0;
    ((Struct_140df8be0_s*)s)->importHead = 0;
    s->pResourceData = 0;
    s->pFontData = 0;
    return recordEntry;
}
