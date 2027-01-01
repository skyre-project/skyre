// BSLightingShaderMaterialFacegen -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSLightingShaderMaterialFacegen/BSLightingShaderMaterialFacegen.cpp;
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
struct BSLightingShaderMaterialFacegen;

struct BSLightingShaderMaterialFacegen_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSLightingShaderMaterialFacegen* self, unsigned int flags);
    /* 001 */ BSShaderMaterial* (*Create)(BSLightingShaderMaterialFacegen* self);
    /* 002 */ void (*CopyMembers)(BSLightingShaderMaterialFacegen* self, BSShaderMaterial* other);
    /* 003 */ bool (*DoIsCopy)(BSLightingShaderMaterialFacegen* self, BSShaderMaterial* other);
    /* 004 */ uint32_t (*ComputeCRC32)(BSLightingShaderMaterialFacegen* self);
    /* 005 */ BSShaderMaterial* (*GetDefault)(BSLightingShaderMaterialFacegen* self);
    /* 006 */ void* GetFeature;
    /* 007 */ void* GetType;
    /* 008 */ void (*OnLoadTextureSet)(BSLightingShaderMaterialFacegen* self, uint64_t arg1, void* textureSet);
    /* 009 */ void (*ClearTextures)(BSLightingShaderMaterialFacegen* self);
    /* 00A */ void (*ReceiveValuesFromRootMaterial)(BSLightingShaderMaterialFacegen* self, bool skinned, bool rimLighting, bool softLighting, bool backLighting, bool MSN);
    /* 00B */ void (*GetTextures)(BSLightingShaderMaterialFacegen* self);
    /* 00C */ void (*SaveBinary)(BSLightingShaderMaterialFacegen* self, NiStream* stream);
    /* 00D */ void (*LoadBinary)(BSLightingShaderMaterialFacegen* self, NiStream* stream);
};
static_assert(sizeof(BSLightingShaderMaterialFacegen_vtbl) == 0x70, "BSLightingShaderMaterialFacegen vtable");

struct BSLightingShaderMaterialFacegen : public BSLightingShaderMaterialBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSLightingShaderMaterialFacegen();  // slot 000
    virtual __declspec(noinline) void* Create() override;         // slot 001  sub_1415268c0
    virtual SKD_METHOD void CopyMembers(BSShaderMaterial* other /* src: GUESS (high) */) override; // slot 002  sub_141526950
    virtual SKD_METHOD unsigned ComputeCRC32(int seed /* src: GUESS (low) */) override; // slot 004  sub_141526a40
    virtual uint32_t GetFeature() override;             // slot 006  retail: sub_141526e20
    virtual void OnLoadTextureSet(void* unused /* src: GUESS (low) */, long long* newTextureSet /* src: GUESS (medium) */, void* unused2 /* src: GUESS (low) */) override; // slot 008  retail: sub_141526b00
    virtual void ClearTextures() override;              // slot 009  retail: sub_141526c20
    virtual void ReceiveValuesFromRootMaterial(bool skinned, bool rimLighting, bool softLighting, bool backLighting, bool MSN, void* a_extra7, void* a_extra8) override; // slot 00A  retail: sub_141526cd0
    virtual SKD_METHOD unsigned int GetTextures(void** out /* src: GUESS (medium) */) override; // slot 00B  sub_141526d80

    // flat union member was: const BSLightingShaderMaterialFacegen_vtbl* vtbl; // classhdr: vtable access

    NiSourceTexture* tintTexture;             // A0  NiPointer<NiSourceTexture>
    NiSourceTexture* detailTexture;           // A8  NiPointer<NiSourceTexture>
    NiSourceTexture* subsurfaceTexture;       // B0  NiPointer<NiSourceTexture>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSLightingShaderMaterialFacegen* Ctor(); // sub_141526760
    SKD_METHOD void Destruct();                         // sub_1415267a0
    SKD_METHOD long long OnLoadTextureSet(void* unused /* src: GUESS (low) */, volatile long* textureSet /* src: GUESS (medium) */);           // sub_141526b00
    SKD_METHOD __int64 ClearTextures_141526c20();       // sub_141526c20
    SKD_METHOD long long ReceiveValuesFromRootMaterial(char a_skinned /* src: GUESS (high) */, char a_rimLighting /* src: GUESS (high) */, char a_softLighting /* src: GUESS (high) */, unsigned char a_backLighting /* src: GUESS (high) */, char a_MSN /* src: GUESS (high) */, void* extraFlags /* src: GUESS (low) */, void* extraState /* src: GUESS (low) */);           // sub_141526cd0
    SKD_METHOD BSLightingShaderMaterialFacegen* DeletingDtor(unsigned flags);       // sub_141528e80
};

static_assert(sizeof(BSLightingShaderMaterialFacegen) == 0xB8, "BSLightingShaderMaterialFacegen layout");
static_assert(offsetof(BSLightingShaderMaterialFacegen, _refCount) == 0x08, "BSLightingShaderMaterialFacegen layout");
static_assert(offsetof(BSLightingShaderMaterialFacegen, texCoordOffset) == 0x0C, "BSLightingShaderMaterialFacegen layout");
static_assert(offsetof(BSLightingShaderMaterialFacegen, texCoordScale) == 0x1C, "BSLightingShaderMaterialFacegen layout");
static_assert(offsetof(BSLightingShaderMaterialFacegen, hashKey) == 0x2C, "BSLightingShaderMaterialFacegen layout");
static_assert(offsetof(BSLightingShaderMaterialFacegen, uniqueCode) == 0x30, "BSLightingShaderMaterialFacegen layout");
static_assert(offsetof(BSLightingShaderMaterialFacegen, unk34) == 0x34, "BSLightingShaderMaterialFacegen layout");
static_assert(offsetof(BSLightingShaderMaterialFacegen, specularColor) == 0x38, "BSLightingShaderMaterialFacegen layout");
static_assert(offsetof(BSLightingShaderMaterialFacegen, pad44) == 0x44, "BSLightingShaderMaterialFacegen layout");
static_assert(offsetof(BSLightingShaderMaterialFacegen, diffuseTexture) == 0x48, "BSLightingShaderMaterialFacegen layout");
static_assert(offsetof(BSLightingShaderMaterialFacegen, diffuseRenderTargetSourceIndex) == 0x50, "BSLightingShaderMaterialFacegen layout");
static_assert(offsetof(BSLightingShaderMaterialFacegen, pad54) == 0x54, "BSLightingShaderMaterialFacegen layout");
static_assert(offsetof(BSLightingShaderMaterialFacegen, normalTexture) == 0x58, "BSLightingShaderMaterialFacegen layout");
static_assert(offsetof(BSLightingShaderMaterialFacegen, rimSoftLightingTexture) == 0x60, "BSLightingShaderMaterialFacegen layout");
static_assert(offsetof(BSLightingShaderMaterialFacegen, specularBackLightingTexture) == 0x68, "BSLightingShaderMaterialFacegen layout");
static_assert(offsetof(BSLightingShaderMaterialFacegen, pad74) == 0x70, "BSLightingShaderMaterialFacegen layout");
static_assert(offsetof(BSLightingShaderMaterialFacegen, textureSet) == 0x78, "BSLightingShaderMaterialFacegen layout");
static_assert(offsetof(BSLightingShaderMaterialFacegen, materialAlpha) == 0x80, "BSLightingShaderMaterialFacegen layout");
static_assert(offsetof(BSLightingShaderMaterialFacegen, refractionPower) == 0x84, "BSLightingShaderMaterialFacegen layout");
static_assert(offsetof(BSLightingShaderMaterialFacegen, specularPower) == 0x88, "BSLightingShaderMaterialFacegen layout");
static_assert(offsetof(BSLightingShaderMaterialFacegen, specularColorScale) == 0x8C, "BSLightingShaderMaterialFacegen layout");
static_assert(offsetof(BSLightingShaderMaterialFacegen, subSurfaceLightRolloff) == 0x90, "BSLightingShaderMaterialFacegen layout");
static_assert(offsetof(BSLightingShaderMaterialFacegen, rimLightPower) == 0x94, "BSLightingShaderMaterialFacegen layout");
static_assert(offsetof(BSLightingShaderMaterialFacegen, textureSetLock) == 0x98, "BSLightingShaderMaterialFacegen layout");
static_assert(offsetof(BSLightingShaderMaterialFacegen, pad9C) == 0x9C, "BSLightingShaderMaterialFacegen layout");
static_assert(offsetof(BSLightingShaderMaterialFacegen, tintTexture) == 0xA0, "BSLightingShaderMaterialFacegen layout");
static_assert(offsetof(BSLightingShaderMaterialFacegen, detailTexture) == 0xA8, "BSLightingShaderMaterialFacegen layout");
static_assert(offsetof(BSLightingShaderMaterialFacegen, subsurfaceTexture) == 0xB0, "BSLightingShaderMaterialFacegen layout");
