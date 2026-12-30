// name: GFxLineStyle::CreateComplexFill  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.775; declared GFxFillStyle * GFxLineStyle::CreateComplexFill(void))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxFillStyle.h"
#include "types/GFxLineStyle.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e04690_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e04690_v3 {
    unsigned short typeAndFlags;  // 00  src: GUESS (low)
    unsigned char _pad_2[0x6];
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned char imageMatrix[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e04690_v3) == 0x28, "Struct_140e04690_v3 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GFxMatrix2D_SetIdentity(void*);  // 140d03aa0

extern "C" GFxFillStyle* sub_140e04690(GFxLineStyle* self) {
    void* result = self->pComplexFill;
    if (result) return (GFxFillStyle*)result;
    GMemoryHeap* mm = GMemory_pGlobalHeap;
    Struct_140e04690_v3* memory = (Struct_140e04690_v3*)mm->vtbl->Alloc_A(mm, 0x38, 0);
    Struct_140e04690_v3* fillStyle = memory;
    if (memory) {
        memory->unk10 = 0;
        memory->unk18 = 0;
        GFxMatrix2D_SetIdentity(&memory->imageMatrix);
        fillStyle->typeAndFlags = 0x200;
        fillStyle->unk08 = 0;
        *(void**)&self->pComplexFill = fillStyle;
        return (GFxFillStyle*)fillStyle;
    } else {
        self->pComplexFill = 0;
        return nullptr;
    }
}
