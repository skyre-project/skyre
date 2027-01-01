// BSLightingShaderMaterialParallax -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSLightingShaderMaterialParallax/BSLightingShaderMaterialParallax.cpp;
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
struct BSLightingShaderMaterialParallax;

struct BSLightingShaderMaterialParallax_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSLightingShaderMaterialParallax* self, unsigned int flags);
    /* 001 */ BSShaderMaterial* (*Create)(BSLightingShaderMaterialParallax* self);
    /* 002 */ void (*CopyMembers)(BSLightingShaderMaterialParallax* self, BSShaderMaterial* other);
    /* 003 */ bool (*DoIsCopy)(BSLightingShaderMaterialParallax* self, BSShaderMaterial* other);
    /* 004 */ uint32_t (*ComputeCRC32)(BSLightingShaderMaterialParallax* self);
    /* 005 */ BSShaderMaterial* (*GetDefault)(BSLightingShaderMaterialParallax* self);
    /* 006 */ void* GetFeature;
    /* 007 */ void* GetType;
    /* 008 */ void (*OnLoadTextureSet)(BSLightingShaderMaterialParallax* self, uint64_t arg1, void* textureSet);
    /* 009 */ void (*ClearTextures)(BSLightingShaderMaterialParallax* self);
    /* 00A */ void (*ReceiveValuesFromRootMaterial)(BSLightingShaderMaterialParallax* self, bool skinned, bool rimLighting, bool softLighting, bool backLighting, bool MSN);
    /* 00B */ void (*GetTextures)(BSLightingShaderMaterialParallax* self);
    /* 00C */ void (*SaveBinary)(BSLightingShaderMaterialParallax* self, NiStream* stream);
    /* 00D */ void (*LoadBinary)(BSLightingShaderMaterialParallax* self, NiStream* stream);
};
static_assert(sizeof(BSLightingShaderMaterialParallax_vtbl) == 0x70, "BSLightingShaderMaterialParallax vtable");

struct BSLightingShaderMaterialParallax : public BSLightingShaderMaterialBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSLightingShaderMaterialParallax(); // slot 000
    virtual __declspec(noinline) void* Create() override;         // slot 001  sub_141525dc0
    virtual void CopyMembers(BSShaderMaterial* other) override; // slot 002  retail: sub_141525e50
    virtual SKD_METHOD unsigned ComputeCRC32(int flags /* src: GUESS (low) */) override; // slot 004  sub_141525ec0
    virtual uint32_t GetFeature() override;             // slot 006  retail: sub_141526160
    virtual void OnLoadTextureSet(void* unused /* src: GUESS (low) */, long long* newTextureSet /* src: GUESS (medium) */, void* unused2 /* src: GUESS (low) */) override; // slot 008  retail: sub_141525f40
    virtual SKD_METHOD void ClearTextures() override;   // slot 009  sub_141526030
    virtual SKD_METHOD void ReceiveValuesFromRootMaterial(bool skinned /* src: GUESS (medium) */, bool rimLighting /* src: GUESS (medium) */, bool softLighting /* src: GUESS (medium) */, bool backLighting /* src: GUESS (medium) */, bool msn /* src: GUESS (medium) */, void* extra7 /* src: GUESS (low) */, void* extra8 /* src: GUESS (low) */) override; // slot 00A  sub_141526080
    virtual SKD_METHOD unsigned int GetTextures(void** out) override; // slot 00B  sub_1415260f0

    // flat union member was: const BSLightingShaderMaterialParallax_vtbl* vtbl; // classhdr: vtable access

    NiSourceTexture* heightTexture;           // A0  NiPointer<NiSourceTexture>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSLightingShaderMaterialParallax* Construct(); // sub_141525cf0
    SKD_METHOD void Destruct();                         // sub_141525d30
    SKD_METHOD long long CopyMembers_141525e50(BSShaderMaterial* src /* src: GUESS (high) */); // sub_141525e50
    SKD_METHOD long long OnLoadTextureSet(void* a_arg1 /* src: COMMONLIB (vtable slot 0x8 OnLoadTextureSet) */, volatile long* a_textureSet /* src: COMMONLIB (vtable slot 0x8 OnLoadTextureSet) */);           // sub_141525f40
    SKD_METHOD BSLightingShaderMaterialParallax* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1415290b0
};

static_assert(sizeof(BSLightingShaderMaterialParallax) == 0xA8, "BSLightingShaderMaterialParallax layout");
static_assert(offsetof(BSLightingShaderMaterialParallax, _refCount) == 0x08, "BSLightingShaderMaterialParallax layout");
static_assert(offsetof(BSLightingShaderMaterialParallax, texCoordOffset) == 0x0C, "BSLightingShaderMaterialParallax layout");
static_assert(offsetof(BSLightingShaderMaterialParallax, texCoordScale) == 0x1C, "BSLightingShaderMaterialParallax layout");
static_assert(offsetof(BSLightingShaderMaterialParallax, hashKey) == 0x2C, "BSLightingShaderMaterialParallax layout");
static_assert(offsetof(BSLightingShaderMaterialParallax, uniqueCode) == 0x30, "BSLightingShaderMaterialParallax layout");
static_assert(offsetof(BSLightingShaderMaterialParallax, unk34) == 0x34, "BSLightingShaderMaterialParallax layout");
static_assert(offsetof(BSLightingShaderMaterialParallax, specularColor) == 0x38, "BSLightingShaderMaterialParallax layout");
static_assert(offsetof(BSLightingShaderMaterialParallax, pad44) == 0x44, "BSLightingShaderMaterialParallax layout");
static_assert(offsetof(BSLightingShaderMaterialParallax, diffuseTexture) == 0x48, "BSLightingShaderMaterialParallax layout");
static_assert(offsetof(BSLightingShaderMaterialParallax, diffuseRenderTargetSourceIndex) == 0x50, "BSLightingShaderMaterialParallax layout");
static_assert(offsetof(BSLightingShaderMaterialParallax, pad54) == 0x54, "BSLightingShaderMaterialParallax layout");
static_assert(offsetof(BSLightingShaderMaterialParallax, normalTexture) == 0x58, "BSLightingShaderMaterialParallax layout");
static_assert(offsetof(BSLightingShaderMaterialParallax, rimSoftLightingTexture) == 0x60, "BSLightingShaderMaterialParallax layout");
static_assert(offsetof(BSLightingShaderMaterialParallax, specularBackLightingTexture) == 0x68, "BSLightingShaderMaterialParallax layout");
static_assert(offsetof(BSLightingShaderMaterialParallax, pad74) == 0x70, "BSLightingShaderMaterialParallax layout");
static_assert(offsetof(BSLightingShaderMaterialParallax, textureSet) == 0x78, "BSLightingShaderMaterialParallax layout");
static_assert(offsetof(BSLightingShaderMaterialParallax, materialAlpha) == 0x80, "BSLightingShaderMaterialParallax layout");
static_assert(offsetof(BSLightingShaderMaterialParallax, refractionPower) == 0x84, "BSLightingShaderMaterialParallax layout");
static_assert(offsetof(BSLightingShaderMaterialParallax, specularPower) == 0x88, "BSLightingShaderMaterialParallax layout");
static_assert(offsetof(BSLightingShaderMaterialParallax, specularColorScale) == 0x8C, "BSLightingShaderMaterialParallax layout");
static_assert(offsetof(BSLightingShaderMaterialParallax, subSurfaceLightRolloff) == 0x90, "BSLightingShaderMaterialParallax layout");
static_assert(offsetof(BSLightingShaderMaterialParallax, rimLightPower) == 0x94, "BSLightingShaderMaterialParallax layout");
static_assert(offsetof(BSLightingShaderMaterialParallax, textureSetLock) == 0x98, "BSLightingShaderMaterialParallax layout");
static_assert(offsetof(BSLightingShaderMaterialParallax, pad9C) == 0x9C, "BSLightingShaderMaterialParallax layout");
static_assert(offsetof(BSLightingShaderMaterialParallax, heightTexture) == 0xA0, "BSLightingShaderMaterialParallax layout");
