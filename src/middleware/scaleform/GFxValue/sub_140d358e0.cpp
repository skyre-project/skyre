// name: GFxCharacter::GetWorldMatrix_140d358e0  // src: GUESS (confidence: medium) (the closest library function by code (stage callgraph, score 0.730))
// sub_140d358e0: GFx display-node world matrix (2x3 float): identity into a2; if the node has a parent
// (a1+0x30) compose parent's matrix then local (a1+0x58), else copy the local matrix. Returns a2.
#include "types/GFxASCharacter.h"

namespace {
// Struct_140d358e0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d358e0_a1 {
    unsigned char _pad_0[0x58];
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
    unsigned int unk60;                 // 60
    unsigned int unk64;                 // 64
    unsigned int unk68;                 // 68
    unsigned int unk6C;                 // 6C
};
static_assert(sizeof(Struct_140d358e0_a1) == 0x70, "Struct_140d358e0_a1 layout");
}

namespace {
// Struct_140d358e0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d358e0_a2 {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
};
static_assert(sizeof(Struct_140d358e0_a2) == 0x18, "Struct_140d358e0_a2 layout");
}
extern "C" void GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0
extern "C" float* GMatrix2D_Prepend(float* a, const float* b);  // 140d039e0
extern "C" void GFxCharacter_GetWorldMatrix_35960(char* self, unsigned* out);  // 140d35960

extern "C" void* sub_140d358e0(GFxASCharacter* self, Struct_140d358e0_a2* out /* src: GUESS (medium) */) {
    GFxMatrix2D_SetIdentity(out);
    char* parent = (char*)self->pParent;
    if (parent) {
        GFxCharacter_GetWorldMatrix_35960(parent, (unsigned*)out);
        GMatrix2D_Prepend((float*)out, (const float*)&*(unsigned int*)&self->Matrix_1_M_);
    } else {
        out->unk00 = *(unsigned int*)&self->Matrix_1_M_;
        out->unk04 = ((Struct_140d358e0_a1*)self)->unk5C;
        out->unk08 = self->unk60;
        out->unk0C = self->unk64;
        out->unk10 = self->unk68;
        out->unk14 = self->unk6C;
    }
    return out;
}
