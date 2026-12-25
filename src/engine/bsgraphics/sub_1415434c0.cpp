// name: ImageSpaceEffectComposite::ImageSpaceEffectComposite  // src: GUESS (confidence: low) (constructor storing four shader pointers at offsets 0x00-0x18 and initializing a shared default stat)
// sub_1415434c0 -- composite image-space effect ctor (shader slots 0x86, 0x87, 0x89, 0x91).
#include "types/BSImagespaceShaderISSAOCameraZAndMipsCS.h"
#include "types/BSImagespaceShaderISSAOBlurVCS.h"
#include "types/BSImagespaceShaderISSAOBlurHCS.h"
#include "global_names.h"  // global names

// Opaque_1415434c0_shader3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415434c0_shader3;

namespace {
// Struct_1415434c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415434c0_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x3];
    unsigned int unk24;                 // 24
    unsigned char unk28;                // 28
    unsigned char _pad_29[0x3];
    unsigned char unk2C[0x8];           // 2C
    unsigned char unk34;                // 34
    unsigned char unk35;                // 35
    unsigned char unk36;                // 36
    unsigned char _pad_37[0x1];
};
static_assert(sizeof(Struct_1415434c0_self) == 0x38, "Struct_1415434c0_self layout");
}
extern "C" char DAT_1420d8a60[];
extern "C" char DAT_1420d8a78[];
extern "C" char DAT_1420d8a90[];
extern "C" char DAT_1420d8aa8[];
extern "C" char DAT_1420d8ac0[];
extern "C" char DAT_1434363a0[];
extern "C" char DAT_1434363a4[];
extern "C" char DAT_1434363a8[];
extern "C" char DAT_1434363ac[];

#define F(x) (*(float*)(x))
#define B(x) (*(unsigned char*)(x))

extern "C" char* sub_1415434c0(Struct_1415434c0_self* self, BSImagespaceShaderISSAOBlurHCS* shader0 /* src: GUESS (low) */, BSImagespaceShaderISSAOBlurVCS* shader1 /* src: GUESS (low) */, BSImagespaceShaderISSAOCameraZAndMipsCS* shader2 /* src: GUESS (low) */, Opaque_1415434c0_shader3* shader3 /* src: GUESS (low) */) {
    self->unk18 = shader3;
    self->unk00 = shader0;
    self->unk08 = shader1;
    self->unk10 = shader2;
    // copy the global defaults into the shared state block
    B(g_ImageSpaceEffectComposite_ctor_flag) = B(bSAO_CS_Downscaled_Display);
    F(g_ImageSpaceEffectComposite_ctor_float_3) = F(fSAO_CS_Radius_Display);
    F(g_ImageSpaceEffectComposite_ctor_float_2) = F(fSAO_CS_Bias_Display);
    F(g_ImageSpaceEffectComposite_ctor_float) = F(fSAO_CS_Intensity_Display);
    self->unk20 = B(bSAO_CS_Enable_Display);
    self->unk24 = 0;
    (*(unsigned long long*)&self->unk2C) = 0;
    self->unk28 = 0;
    self->unk34 = 1;
    self->unk35 = B(bSAO_CS_Enable_Display);
    self->unk36 = 1;
    return (char*)self;
}
