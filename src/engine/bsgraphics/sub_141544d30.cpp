// name: ImageSpaceEffectComposite::ctor  // src: GUESS (confidence: medium) (shader slots 0x97..0x99 in the original comment)
#include "types/BSImagespaceShaderISTemporalAA_Water.h"
#include "types/BSImagespaceShaderISTemporalAA_UI.h"
#include "types/BSImagespaceShader.h"
#include "global_names.h"  // global names

namespace {
// Struct_141544d30_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141544d30_unk00 {
    unsigned char _pad_0[0x98];
    unsigned char isActive;  // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_141544d30_unk00) == 0x99, "Struct_141544d30_unk00 layout");
}

namespace {
// Struct_141544d30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141544d30_self {
    void* mainShader;                        // 00  src: GUESS (low)
    void* uiShader;                        // 08  src: GUESS (medium)
    void* waterShader;                        // 10  src: GUESS (medium)
    unsigned char isEnabled;                // 18  src: GUESS (medium)
    unsigned char _pad_19[0x3];
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned char unk34[0x8];           // 34
    unsigned char isWaterEnabled;                // 3C  src: GUESS (medium)
    unsigned char _pad_3D[0x3];
};
static_assert(sizeof(Struct_141544d30_self) == 0x40, "Struct_141544d30_self layout");
}
extern "C" char DAT_1420d8c28[];
extern "C" char DAT_1420d8cd0[];

extern "C" char* sub_141544d30(Struct_141544d30_self* self /* src: GUESS (medium) */, BSImagespaceShader* shader0 /* src: GUESS (low) */, BSImagespaceShaderISTemporalAA_UI* shader1 /* src: GUESS (low) */, BSImagespaceShaderISTemporalAA_Water* shader2 /* src: GUESS (low) */) {
    self->mainShader = shader0;
    self->uiShader = shader1;
    self->waterShader = shader2;
    (*(unsigned long long*)&self->unk34) = 0;
    self->unk2C = 0;
    // shader0->active (offset 0x98) is set from the flag byte at DAT_1420d8c28
    ((Struct_141544d30_unk00*)self->mainShader)->isActive = *(unsigned char*)bUseTAA_Display;
    self->isEnabled = *(unsigned char*)bUseTAA_Display;
    self->unk1C = 0x3dcccccd;           // 0.1f
    self->unk20 = 0x3dcccccd;           // 0.1f
    self->unk24 = 0x3f800000;           // 1.0f
    self->unk28 = 0x3f800000;           // 1.0f
    self->unk30 = 0x3f;
    self->isWaterEnabled = *(unsigned char*)bTAAWater_Display;
    return (char*)self;
}
