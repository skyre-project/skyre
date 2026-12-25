// BSImageSpaceShaderISComposite: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImageSpaceShaderISComposite.h
#include "types/BSImageSpaceShaderISComposite.h"
#include "types/BSImagespaceShaderISSAOCameraZ.h"
#include "types/BSImagespaceShaderISSAOBlurV.h"
#include "types/BSImagespaceShaderISSAOBlurH.h"
#include "types/Struct_141541e20.h"
#include "global_names.h"  // global names
// Opaque_141541e20_shader3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141541e20_shader3;
// Opaque_141541e20_shader4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141541e20_shader4;
// Opaque_141541e20_shader5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141541e20_shader5;
// Opaque_141541e20_shader6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141541e20_shader6;
// Opaque_141541e20_shader7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141541e20_shader7;
// Opaque_141541e20_shader8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141541e20_shader8;
// Opaque_141541e20_shader9: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141541e20_shader9;
extern "C" char DAT_1420d87a8[];
extern "C" char DAT_1420d87c0[];
extern "C" char DAT_1420d87d8[];
extern "C" char DAT_1420d87f0[];
extern "C" char DAT_1420d8808[];
extern "C" char DAT_1420d8820[];
extern "C" char DAT_1420d8838[];
extern "C" char DAT_1420d8850[];
extern "C" char DAT_1420d8868[];
extern "C" char DAT_1420d8a18[];
extern "C" char DAT_1420d8a30[];
extern "C" char DAT_1420d8a48[];
extern "C" char DAT_14343637c[];
extern "C" char DAT_143436380[];
extern "C" char DAT_143436384[];
extern "C" char DAT_143436388[];
extern "C" char DAT_14343638c[];
extern "C" char DAT_143436390[];
extern "C" char DAT_143436394[];
extern "C" char DAT_143436398[];
extern "C" char DAT_143436399[];
extern "C" char DAT_14343639a[];
extern "C" char DAT_14343639b[];
#define F(x) (*(float*)(x))
#define B(x) (*(unsigned char*)(x))

// sub_141541e20  name: BSImageSpaceShaderISComposite::BSImageSpaceShaderISComposite  // src: GUESS (confidence: medium) (constructor storing ten shader pointers, zeroing state, refreshing INI-backed parameter block)
// sub_141541e20 -- composite image-space effect ctor (shader slots 0x84, 0x85, 0x88, 0x8a..0x90): ten shader
// pointers plus a refresh of the effect parameter block from its INI settings.
Struct_141541e20* BSImageSpaceShaderISComposite::Construct_141541e20(BSImagespaceShaderISSAOBlurH* shader0 /* src: GUESS (low) */, BSImagespaceShaderISSAOBlurV* shader1 /* src: GUESS (low) */, BSImagespaceShaderISSAOCameraZ* shader2 /* src: GUESS (low) */, void* shader3__p, void* shader4__p, void* shader5__p, void* shader6__p, void* shader7__p, void* shader8__p, void* shader9__p) {
    SKD_FN(141541e20);
    Struct_141541e20* self = (Struct_141541e20*)this;
    Opaque_141541e20_shader3* shader3 /* src: GUESS (low) */ = (Opaque_141541e20_shader3*)shader3__p;
    Opaque_141541e20_shader4* shader4 /* src: GUESS (low) */ = (Opaque_141541e20_shader4*)shader4__p;
    Opaque_141541e20_shader5* shader5 /* src: GUESS (low) */ = (Opaque_141541e20_shader5*)shader5__p;
    Opaque_141541e20_shader6* shader6 /* src: GUESS (low) */ = (Opaque_141541e20_shader6*)shader6__p;
    Opaque_141541e20_shader7* shader7 /* src: GUESS (low) */ = (Opaque_141541e20_shader7*)shader7__p;
    Opaque_141541e20_shader8* shader8 /* src: GUESS (low) */ = (Opaque_141541e20_shader8*)shader8__p;
    Opaque_141541e20_shader9* shader9 /* src: GUESS (low) */ = (Opaque_141541e20_shader9*)shader9__p;
    // clear the 64-bit state words before the shader pointers are stored
    self->unk58 = 0;
    self->unk60 = 0;
    self->unk68 = 0;
    self->unk18 = shader3;
    self->unk20 = shader4;
    self->unk28 = shader5;
    self->unk30 = shader6;
    self->unk38 = shader7;
    self->unk40 = shader8;
    self->unk48 = shader9;
    self->imagespaceShaderISSAOBlurH = shader0;
    self->imagespaceShaderISSAOBlurV = shader1;
    self->imagespaceShaderISSAOCameraZ = shader2;
    // refresh the effect parameter block from INI-backed defaults
    B(g_ConfigureSAO_Execute_flag) = B(bSAODownscaled_Display);
    B(g_ConfigureSAO_Execute_flag_2) = B(bSAONormalMap_Display);
    F(g_ConfigureSAO_Execute_float_3) = F(fSAORadius_Display);
    F(g_ConfigureSAO_Execute_float_2) = F(fSAOBias_Display);
    F(g_ConfigureSAO_Execute_float) = F(fSAOIntensity_Display);
    F(g_ConfigureSAO_Execute_float_5) = F(fSAOValueDiffFactor_Display);
    F(g_ConfigureSAO_Execute_float_4) = F(fSAOExpFactor_Display);
    self->unk50 = B(bSAOEnable_Display);
    B(g_ConfigureDDOF_Execute_flag) = B(bDOFApplyCenterWeight_Display);
    B(g_ToggleFog_Execute_flag) = B(bSAOApplyFog_Display);
    F(g_ConfigureDDOF_Execute_float) = F(fDOFCenterWeight_Display);
    F(g_ConfigureDDOF_Execute_float_2) = F(fDOFMaxDepthParticipation_Display);
    self->unk54 = 0;
    return self;
}
