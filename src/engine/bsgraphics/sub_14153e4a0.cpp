// name: BSImageSpace::Init::IBLF  // src: COMMUNITY (CrashLogger; the code agrees: initializes IBLF shader set and copies fIBLF settings)
// sub_14153e4a0 -- composite image-space effect ctor (shader slots 0x69, 0x77..0x7a, 0x7c): six shader pointers,
// two cached render-target descriptors, and a refresh of the effect parameter block from its INI settings.
#include "types/BSImagespaceShaderISDownsampleIgnoreBrightest.h"
#include "types/BSImagespaceShaderISDownsample.h"
#include "types/BSImagespaceShaderISBlur.h"
#include "global_names.h"  // global names

// Opaque_14153e4a0_shader3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14153e4a0_shader3;

// Opaque_14153e4a0_shader4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14153e4a0_shader4;

// Opaque_14153e4a0_shader5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14153e4a0_shader5;

namespace {
// Struct_14153e4a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14153e4a0_self {
    void* blurShader;                        // 00  src: GUESS (medium)
    void* downsampleShader;                        // 08  src: GUESS (medium)
    void* ignoreBrightestShader;                        // 10  src: GUESS (medium)
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    unsigned char isEnabled;                // 30  src: GUESS (medium)
    unsigned char unk31;                // 31
    unsigned char _pad_32[0x6];
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned int unk48;                 // 48
    unsigned char unk4C[0x8];           // 4C
    unsigned int unk54;                 // 54
    unsigned char unk58;                // 58
    unsigned char _pad_59[0x7];
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned int unk70;                 // 70
    unsigned char unk74[0x8];           // 74
    unsigned int unk7C;                 // 7C
    unsigned char unk80;                // 80
    unsigned char _pad_81[0x7];
};
static_assert(sizeof(Struct_14153e4a0_self) == 0x88, "Struct_14153e4a0_self layout");
}
extern "C" char DAT_1420d7e50[];
extern "C" char DAT_1420d84f8[];
extern "C" char DAT_1420d8510[];
extern "C" char DAT_1420d8528[];
extern "C" char DAT_1420d8540[];
extern "C" char DAT_1420d8558[];
extern "C" char DAT_1420d8570[];
extern "C" char DAT_1420d8588[];
extern "C" char DAT_1420d85a0[];
extern "C" char DAT_1420d85b8[];
extern "C" char DAT_1420d85d0[];
extern "C" char DAT_1420d85e8[];
extern "C" char DAT_1420d8600[];
extern "C" char DAT_1420d8618[];
extern "C" char DAT_1420d8630[];
extern "C" char DAT_1420d8648[];
extern "C" char DAT_1420d8660[];
extern "C" char DAT_1420d8678[];
extern "C" char DAT_1420d7e10[];
extern "C" char DAT_1420d7e14[];
extern "C" char DAT_1420d7e18[];
extern "C" char DAT_1420d7e1c[];
extern "C" char DAT_1420d7e20[];
extern "C" char DAT_1420d7e24[];
extern "C" char DAT_1420d7e28[];
extern "C" char DAT_1420d7e2c[];
extern "C" char DAT_1420d7e30[];
extern "C" char DAT_1420d7e34[];
extern "C" char DAT_1420d7e38[];
extern "C" char DAT_1420d7e3c[];
extern "C" char DAT_1420d7e40[];
extern "C" char DAT_1420d7e44[];
extern "C" char DAT_143436364[];
extern "C" char DAT_143436368[];
extern "C" char DAT_14343636c[];

#define F(x) (*(float*)(x))
#define U(x) (*(unsigned int*)(x))

extern "C" char* sub_14153e4a0(Struct_14153e4a0_self* self, BSImagespaceShaderISBlur* shader0 /* src: GUESS (medium) */, BSImagespaceShaderISDownsample* shader1 /* src: GUESS (medium) */, BSImagespaceShaderISDownsampleIgnoreBrightest* shader2 /* src: GUESS (medium) */, Opaque_14153e4a0_shader3* shader3 /* src: GUESS (medium) */, Opaque_14153e4a0_shader4* shader4 /* src: GUESS (medium) */, Opaque_14153e4a0_shader5* shader5 /* src: GUESS (medium) */) {
    // zero the cached render-target descriptors and state fields before wiring the shaders
    self->unk38 = 0;
    self->unk40 = 0;
    (*(unsigned long long*)&self->unk4C) = 0;
    self->unk54 = 0;
    self->unk58 = 0;
    self->unk48 = 0xffffffff;
    self->unk60 = 0;
    self->unk68 = 0;
    (*(unsigned long long*)&self->unk74) = 0;
    self->unk7C = 0;
    self->unk80 = 0;
    self->unk70 = 0xffffffff;
    // store the six shader pointers in their slots (0x00..0x28)
    self->blurShader = shader0;
    self->downsampleShader = shader1;
    self->ignoreBrightestShader = shader2;
    self->unk18 = shader3;
    self->unk20 = shader4;
    self->unk28 = shader5;
    self->isEnabled = *(unsigned char*)bIBLFEnable_Display;
    // refresh the effect parameter block from INI-backed globals
    F(g_ConfigureIBLF_Execute_float) = F(fIBLFFlaresDispersal_Display);
    F(g_ConfigureIBLF_Execute_float_3) = F(fIBLFLightsBurn_Display);
    U(g_ConfigureIBLF_Execute_int) = U(uIBLFLensesCount_Display);
    F(g_ConfigureIBLF_Execute_float_11) = F(fIBLFChannelsDistortionGreen_Display);
    F(g_ConfigureIBLF_Execute_float_2) = F(fIBLFLightsRangeDownshift_Display);
    U(g_ConfigureIBLF_Execute_int_2) = U(uIBLFBlurRadiusX_Display);
    F(g_ConfigureIBLF_Execute_float_6) = F(fIBLFHaloFetch_Display);
    F(g_ConfigureIBLF_Execute_float_4) = F(fIBLFChannelsDistortionRed_Display);
    U(g_ConfigureIBLF_Execute_int_3) = U(uIBLFBlurRadiusY_Display);
    F(g_ConfigureIBLF_Execute_float_12) = F(fIBLFBloomIntensity_Display);
    F(g_ConfigureIBLF_Execute_float_5) = F(fIBLFChannelsDistortionBlue_Display);
    U(g_ConfigureIBLF_Execute_int_4) = U(uIBLFBloomRadius_Display);
    F(g_ConfigureIBLF_Execute_float_8) = F(fIBLFAnamorphicsIntensity_Display);
    F(g_ConfigureIBLF_Execute_float_7) = F(fIBLFHaloWidthPow_Display);
    U(g_ConfigureIBLF_Execute_int_5) = U(uIBLFLateralRepeat_Display);
    F(g_ConfigureIBLF_Execute_float_10) = F(fIBLFGlobalIntensity_Display);
    F(g_ConfigureIBLF_Execute_float_9) = F(fIBLFAnamorphicsIntensityFar_Display);
    self->unk31 = 0;
    return (char*)self;
}
