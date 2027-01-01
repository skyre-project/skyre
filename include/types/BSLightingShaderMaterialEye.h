// BSLightingShaderMaterialEye -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSLightingShaderMaterialEye/BSLightingShaderMaterialEye.cpp;
// keep it in step with the class file.
// REAL BASES: BSLightingShaderMaterialBase at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSLightingShaderMaterialBase=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSLightingShaderMaterialBase.h"

struct BSShaderMaterial;
struct BSTextureSet;
struct NiSourceTexture;
struct NiStream;
struct BSLightingShaderMaterialEye;

struct BSLightingShaderMaterialEye_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSLightingShaderMaterialEye* self, unsigned int flags);
    /* 001 */ BSShaderMaterial* (*Create)(BSLightingShaderMaterialEye* self);
    /* 002 */ void (*CopyMembers)(BSLightingShaderMaterialEye* self, BSShaderMaterial* other);
    /* 003 */ bool (*DoIsCopy)(BSLightingShaderMaterialEye* self, BSShaderMaterial* other);
    /* 004 */ uint32_t (*ComputeCRC32)(BSLightingShaderMaterialEye* self);
    /* 005 */ BSShaderMaterial* (*GetDefault)(BSLightingShaderMaterialEye* self);
    /* 006 */ void* GetFeature;
    /* 007 */ void* GetType;
    /* 008 */ void (*OnLoadTextureSet)(BSLightingShaderMaterialEye* self, uint64_t arg1, void* textureSet);
    /* 009 */ void (*ClearTextures)(BSLightingShaderMaterialEye* self);
    /* 00A */ void (*ReceiveValuesFromRootMaterial)(BSLightingShaderMaterialEye* self, bool skinned, bool rimLighting, bool softLighting, bool backLighting, bool MSN);
    /* 00B */ void (*GetTextures)(BSLightingShaderMaterialEye* self);
    /* 00C */ void (*SaveBinary)(BSLightingShaderMaterialEye* self, NiStream* stream);
    /* 00D */ void (*LoadBinary)(BSLightingShaderMaterialEye* self, NiStream* stream);
};
static_assert(sizeof(BSLightingShaderMaterialEye_vtbl) == 0x70, "BSLightingShaderMaterialEye vtable");

struct BSLightingShaderMaterialEye : public BSLightingShaderMaterialBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSLightingShaderMaterialEye();      // slot 000
    virtual SKD_METHOD void* Create() override;         // slot 001  sub_141525270
    virtual SKD_METHOD void CopyMembers(BSShaderMaterial* apSource /* name src: FO4_PDB */) override; // slot 002  sub_1415252e0
    virtual SKD_METHOD unsigned ComputeCRC32(int seed /* src: GUESS (low) */) override; // slot 004  sub_1415253e0
    virtual uint32_t GetFeature() override;             // slot 006  retail: sub_141525760
    virtual void OnLoadTextureSet(void* unused /* src: GUESS (low) */, long long* newTextureSet /* src: GUESS (medium) */, void* unused2 /* src: GUESS (low) */) override; // slot 008  retail: sub_1415254c0
    virtual SKD_METHOD void ClearTextures() override;   // slot 009  sub_1415255c0
    virtual void ReceiveValuesFromRootMaterial(bool skinned, bool rimLighting, bool softLighting, bool backLighting, bool MSN, void* a_extra7, void* a_extra8) override; // slot 00A  retail: sub_141525640
    virtual SKD_METHOD unsigned int GetTextures(void** out) override; // slot 00B  sub_1415256d0
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 00C  sub_141525770
    virtual SKD_METHOD void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 00D  sub_1415257f0

    // flat union member was: const BSLightingShaderMaterialEye_vtbl* vtbl; // classhdr: vtable access

    NiSourceTexture* envTexture;              // A0  NiPointer<NiSourceTexture>
    NiSourceTexture* envMaskTexture;          // A8  NiPointer<NiSourceTexture>
    float envMapScale;                        // B0
    clib::NiPoint3 eyeCenter[2];              // B4  NiPoint3 [2]
    uint32_t padC8;                           // CC  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSLightingShaderMaterialEye* Construct(); // sub_1415250e0
    SKD_METHOD void* Destruct();                        // sub_1415251a0
    SKD_METHOD long long OnLoadTextureSet(void* loadContext /* src: GUESS (low) */, volatile long* newTextureSet /* src: GUESS (medium) */);           // sub_1415254c0
    SKD_METHOD __int64 ReceiveValuesFromRootMaterial(char a_skinned /* src: GUESS (high) */, char a_rimLighting /* src: GUESS (high) */, char a_softLighting /* src: GUESS (high) */, unsigned char a_backLighting /* src: GUESS (high) */, char a_MSN /* src: GUESS (high) */, void* a_extra7 /* src: GUESS (low) forwarded untouched to base */, void* a_extra8 /* src: GUESS (low) forwarded untouched to base */);           // sub_141525640
    __declspec(noinline) BSLightingShaderMaterialEye* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141528d90
};

static_assert(sizeof(BSLightingShaderMaterialEye) == 0xD0, "BSLightingShaderMaterialEye layout");
static_assert(offsetof(BSLightingShaderMaterialEye, _refCount) == 0x08, "BSLightingShaderMaterialEye layout");
static_assert(offsetof(BSLightingShaderMaterialEye, texCoordOffset) == 0x0C, "BSLightingShaderMaterialEye layout");
static_assert(offsetof(BSLightingShaderMaterialEye, texCoordScale) == 0x1C, "BSLightingShaderMaterialEye layout");
static_assert(offsetof(BSLightingShaderMaterialEye, hashKey) == 0x2C, "BSLightingShaderMaterialEye layout");
static_assert(offsetof(BSLightingShaderMaterialEye, uniqueCode) == 0x30, "BSLightingShaderMaterialEye layout");
static_assert(offsetof(BSLightingShaderMaterialEye, unk34) == 0x34, "BSLightingShaderMaterialEye layout");
static_assert(offsetof(BSLightingShaderMaterialEye, specularColor) == 0x38, "BSLightingShaderMaterialEye layout");
static_assert(offsetof(BSLightingShaderMaterialEye, pad44) == 0x44, "BSLightingShaderMaterialEye layout");
static_assert(offsetof(BSLightingShaderMaterialEye, diffuseTexture) == 0x48, "BSLightingShaderMaterialEye layout");
static_assert(offsetof(BSLightingShaderMaterialEye, diffuseRenderTargetSourceIndex) == 0x50, "BSLightingShaderMaterialEye layout");
static_assert(offsetof(BSLightingShaderMaterialEye, pad54) == 0x54, "BSLightingShaderMaterialEye layout");
static_assert(offsetof(BSLightingShaderMaterialEye, normalTexture) == 0x58, "BSLightingShaderMaterialEye layout");
static_assert(offsetof(BSLightingShaderMaterialEye, rimSoftLightingTexture) == 0x60, "BSLightingShaderMaterialEye layout");
static_assert(offsetof(BSLightingShaderMaterialEye, specularBackLightingTexture) == 0x68, "BSLightingShaderMaterialEye layout");
static_assert(offsetof(BSLightingShaderMaterialEye, pad74) == 0x70, "BSLightingShaderMaterialEye layout");
static_assert(offsetof(BSLightingShaderMaterialEye, textureSet) == 0x78, "BSLightingShaderMaterialEye layout");
static_assert(offsetof(BSLightingShaderMaterialEye, materialAlpha) == 0x80, "BSLightingShaderMaterialEye layout");
static_assert(offsetof(BSLightingShaderMaterialEye, refractionPower) == 0x84, "BSLightingShaderMaterialEye layout");
static_assert(offsetof(BSLightingShaderMaterialEye, specularPower) == 0x88, "BSLightingShaderMaterialEye layout");
static_assert(offsetof(BSLightingShaderMaterialEye, specularColorScale) == 0x8C, "BSLightingShaderMaterialEye layout");
static_assert(offsetof(BSLightingShaderMaterialEye, subSurfaceLightRolloff) == 0x90, "BSLightingShaderMaterialEye layout");
static_assert(offsetof(BSLightingShaderMaterialEye, rimLightPower) == 0x94, "BSLightingShaderMaterialEye layout");
static_assert(offsetof(BSLightingShaderMaterialEye, textureSetLock) == 0x98, "BSLightingShaderMaterialEye layout");
static_assert(offsetof(BSLightingShaderMaterialEye, pad9C) == 0x9C, "BSLightingShaderMaterialEye layout");
static_assert(offsetof(BSLightingShaderMaterialEye, envTexture) == 0xA0, "BSLightingShaderMaterialEye layout");
static_assert(offsetof(BSLightingShaderMaterialEye, envMaskTexture) == 0xA8, "BSLightingShaderMaterialEye layout");
static_assert(offsetof(BSLightingShaderMaterialEye, envMapScale) == 0xB0, "BSLightingShaderMaterialEye layout");
static_assert(offsetof(BSLightingShaderMaterialEye, eyeCenter) == 0xB4, "BSLightingShaderMaterialEye layout");
static_assert(offsetof(BSLightingShaderMaterialEye, padC8) == 0xCC, "BSLightingShaderMaterialEye layout");
