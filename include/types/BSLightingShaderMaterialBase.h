// BSLightingShaderMaterialBase -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSLightingShaderMaterialBase/BSLightingShaderMaterialBase.cpp;
// keep it in step with the class file.
// REAL BASES: BSShaderMaterial at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSShaderMaterial=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSShaderMaterial.h"

struct BSShaderMaterial;
struct BSTextureSet;
struct NiSourceTexture;
struct NiStream;
struct BSLightingShaderMaterialBase;

struct BSLightingShaderMaterialBase_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSLightingShaderMaterialBase* self, unsigned int flags);
    /* 001 */ BSShaderMaterial* (*Create)(BSLightingShaderMaterialBase* self);
    /* 002 */ void (*CopyMembers)(BSLightingShaderMaterialBase* self, BSShaderMaterial* other);
    /* 003 */ bool (*DoIsCopy)(BSLightingShaderMaterialBase* self, BSShaderMaterial* other);
    /* 004 */ uint32_t (*ComputeCRC32)(BSLightingShaderMaterialBase* self);
    /* 005 */ BSShaderMaterial* (*GetDefault)(BSLightingShaderMaterialBase* self);
    /* 006 */ void* GetFeature;
    /* 007 */ void* GetType;
    /* 008 */ void (*OnLoadTextureSet)(BSLightingShaderMaterialBase* self, uint64_t arg1, void* textureSet);
    /* 009 */ void (*ClearTextures)(BSLightingShaderMaterialBase* self);
    /* 00A */ void (*ReceiveValuesFromRootMaterial)(BSLightingShaderMaterialBase* self, bool skinned, bool rimLighting, bool softLighting, bool backLighting, bool MSN);
    /* 00B */ void (*GetTextures)(BSLightingShaderMaterialBase* self);
    /* 00C */ void (*SaveBinary)(BSLightingShaderMaterialBase* self, NiStream* stream);
    /* 00D */ void (*LoadBinary)(BSLightingShaderMaterialBase* self, NiStream* stream);
};
static_assert(sizeof(BSLightingShaderMaterialBase_vtbl) == 0x70, "BSLightingShaderMaterialBase vtable");

struct BSLightingShaderMaterial;  // classhdr: method type
struct BSLightingShaderMaterialBase : public BSShaderMaterial {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSLightingShaderMaterialBase();     // slot 000
    virtual void* Create() override;                    // slot 001  retail: sub_1415a97c8
    virtual void CopyMembers(BSShaderMaterial* other) override; // slot 002  retail: sub_1415237e0
    virtual SKD_METHOD bool DoIsCopy(BSShaderMaterial* other) override; // slot 003  sub_141523970
    virtual SKD_METHOD unsigned ComputeCRC32(int seed /* src: GUESS (low) */) override; // slot 004  sub_141523a30
    virtual BSShaderMaterial* GetDefault() override;    // slot 005  retail: sub_141523d10
    virtual uint32_t GetFeature() override;             // slot 006  retail: sub_141529250
    virtual int GetType() override;                     // slot 007  retail: sub_1404b4ad0
    virtual SKD_METHOD void OnLoadTextureSet(void* unused /* src: GUESS (low) */, long long* newTextureSet /* src: GUESS (medium) */, void* unused2 /* src: GUESS (low) */); // slot 008  sub_141523d20
    virtual SKD_METHOD void ClearTextures();            // slot 009  sub_141523e50
    virtual void ReceiveValuesFromRootMaterial(bool skinned, bool rimLighting, bool softLighting, bool backLighting, bool MSN, void* a_extra7, void* a_extra8); // slot 00A  signature: slot_sigs.csv (sigunify)
    virtual SKD_METHOD unsigned int GetTextures(void** out /* src: GUESS (medium) */); // slot 00B  sub_141523fd0
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */); // slot 00C  sub_141524030
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */); // slot 00D  sub_1415241d0

    // flat union member was: const BSLightingShaderMaterialBase_vtbl* vtbl; // classhdr: vtable access

    clib::NiColor specularColor;              // 38  NiColor
    uint32_t pad44;                           // 44  std::uint32_t
    NiSourceTexture* diffuseTexture;          // 48  NiPointer<NiSourceTexture>
    int32_t diffuseRenderTargetSourceIndex;   // 50  std::int32_t
    uint32_t pad54;                           // 54  std::uint32_t
    NiSourceTexture* normalTexture;           // 58  NiPointer<NiSourceTexture>
    NiSourceTexture* rimSoftLightingTexture;  // 60  NiPointer<NiSourceTexture>
    NiSourceTexture* specularBackLightingTexture; // 68  NiPointer<NiSourceTexture>
    int32_t pad74;                            // 70  std::int32_t
    unsigned char _pad_74[0x4];
    BSTextureSet* textureSet;                 // 78  NiPointer<BSTextureSet>
    float materialAlpha;                      // 80
    float refractionPower;                    // 84
    float specularPower;                      // 88
    float specularColorScale;                 // 8C
    float subSurfaceLightRolloff;             // 90
    float rimLightPower;                      // 94
    uint32_t textureSetLock;                  // 98  volatile mutable std::uint32_t
    uint32_t pad9C;                           // 9C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSLightingShaderMaterialBase* Construct(); // sub_1415235f0
    SKD_METHOD void Destruct();                         // sub_141523680
    SKD_METHOD BSLightingShaderMaterialBase* DeletingDtor(unsigned flags);       // sub_141528c60
    SKD_METHOD void CopyMembers_1415237e0(void* src__p); // sub_1415237e0
    SKD_METHOD void ReceiveValuesFromRootMaterial_141523f00(char a_skinned /* src: GUESS (high) */, char a_rimLighting /* src: GUESS (high) */, char a_softLighting /* src: GUESS (high) */, char a_backLighting /* src: GUESS (high) */, char a_MSN /* src: GUESS (high) */); // sub_141523f00
    static SKD_METHOD BSLightingShaderMaterial* CreateOnScrapHeap(int shaderType /* src: GUESS (high) */); // sub_141524370
};

static_assert(sizeof(BSLightingShaderMaterialBase) == 0xA0, "BSLightingShaderMaterialBase layout");
static_assert(offsetof(BSLightingShaderMaterialBase, _refCount) == 0x08, "BSLightingShaderMaterialBase layout");
static_assert(offsetof(BSLightingShaderMaterialBase, texCoordOffset) == 0x0C, "BSLightingShaderMaterialBase layout");
static_assert(offsetof(BSLightingShaderMaterialBase, texCoordScale) == 0x1C, "BSLightingShaderMaterialBase layout");
static_assert(offsetof(BSLightingShaderMaterialBase, hashKey) == 0x2C, "BSLightingShaderMaterialBase layout");
static_assert(offsetof(BSLightingShaderMaterialBase, uniqueCode) == 0x30, "BSLightingShaderMaterialBase layout");
static_assert(offsetof(BSLightingShaderMaterialBase, unk34) == 0x34, "BSLightingShaderMaterialBase layout");
static_assert(offsetof(BSLightingShaderMaterialBase, specularColor) == 0x38, "BSLightingShaderMaterialBase layout");
static_assert(offsetof(BSLightingShaderMaterialBase, pad44) == 0x44, "BSLightingShaderMaterialBase layout");
static_assert(offsetof(BSLightingShaderMaterialBase, diffuseTexture) == 0x48, "BSLightingShaderMaterialBase layout");
static_assert(offsetof(BSLightingShaderMaterialBase, diffuseRenderTargetSourceIndex) == 0x50, "BSLightingShaderMaterialBase layout");
static_assert(offsetof(BSLightingShaderMaterialBase, pad54) == 0x54, "BSLightingShaderMaterialBase layout");
static_assert(offsetof(BSLightingShaderMaterialBase, normalTexture) == 0x58, "BSLightingShaderMaterialBase layout");
static_assert(offsetof(BSLightingShaderMaterialBase, rimSoftLightingTexture) == 0x60, "BSLightingShaderMaterialBase layout");
static_assert(offsetof(BSLightingShaderMaterialBase, specularBackLightingTexture) == 0x68, "BSLightingShaderMaterialBase layout");
static_assert(offsetof(BSLightingShaderMaterialBase, pad74) == 0x70, "BSLightingShaderMaterialBase layout");
static_assert(offsetof(BSLightingShaderMaterialBase, textureSet) == 0x78, "BSLightingShaderMaterialBase layout");
static_assert(offsetof(BSLightingShaderMaterialBase, materialAlpha) == 0x80, "BSLightingShaderMaterialBase layout");
static_assert(offsetof(BSLightingShaderMaterialBase, refractionPower) == 0x84, "BSLightingShaderMaterialBase layout");
static_assert(offsetof(BSLightingShaderMaterialBase, specularPower) == 0x88, "BSLightingShaderMaterialBase layout");
static_assert(offsetof(BSLightingShaderMaterialBase, specularColorScale) == 0x8C, "BSLightingShaderMaterialBase layout");
static_assert(offsetof(BSLightingShaderMaterialBase, subSurfaceLightRolloff) == 0x90, "BSLightingShaderMaterialBase layout");
static_assert(offsetof(BSLightingShaderMaterialBase, rimLightPower) == 0x94, "BSLightingShaderMaterialBase layout");
static_assert(offsetof(BSLightingShaderMaterialBase, textureSetLock) == 0x98, "BSLightingShaderMaterialBase layout");
static_assert(offsetof(BSLightingShaderMaterialBase, pad9C) == 0x9C, "BSLightingShaderMaterialBase layout");
