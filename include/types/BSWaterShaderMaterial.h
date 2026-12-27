// BSWaterShaderMaterial -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSWaterShaderMaterial/BSWaterShaderMaterial.cpp, src/game/misc/BSWaterShaderMaterial/BSWaterShaderMaterial_p2.cpp;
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
struct NiSourceTexture;
struct BSWaterShaderMaterial;

struct BSWaterShaderMaterial_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSWaterShaderMaterial* self, unsigned int flags);
    /* 001 */ BSShaderMaterial* (*Create)(BSWaterShaderMaterial* self);
    /* 002 */ void (*CopyMembers)(BSWaterShaderMaterial* self, BSShaderMaterial* other);
    /* 003 */ bool (*DoIsCopy)(BSWaterShaderMaterial* self, BSShaderMaterial* other);
    /* 004 */ uint32_t (*ComputeCRC32)(BSWaterShaderMaterial* self);
    /* 005 */ BSShaderMaterial* (*GetDefault)(BSWaterShaderMaterial* self);
    /* 006 */ void* GetFeature;
    /* 007 */ void* GetType;
};
static_assert(sizeof(BSWaterShaderMaterial_vtbl) == 0x40, "BSWaterShaderMaterial vtable");

struct BSWaterShaderMaterial : public BSShaderMaterial {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSWaterShaderMaterial();            // slot 000
    virtual SKD_METHOD void* Create() override;         // slot 001  sub_14155adb0
    virtual SKD_METHOD void CopyMembers(BSShaderMaterial* other /* src: GUESS (medium) */) override; // slot 002  sub_14155a660
    virtual SKD_METHOD bool DoIsCopy(BSShaderMaterial* other /* src: GUESS (high) */) override; // slot 003  sub_14155a910
    virtual SKD_METHOD unsigned int ComputeCRC32(int seed /* src: GUESS (low) */) override; // slot 004  sub_14155ac20
    virtual BSShaderMaterial* GetDefault() override;    // slot 005  retail: sub_14155ae20
    virtual int GetType() override;                     // slot 007  retail: sub_14155af30

    // flat union member was: const BSWaterShaderMaterial_vtbl* vtbl;       // classhdr: vtable access

    NiSourceTexture* staticReflectionTexture; // 38  NiPointer<NiSourceTexture>
    NiSourceTexture* normalTexture1;          // 40  NiPointer<NiSourceTexture>
    NiSourceTexture* normalTexture2;          // 48  NiPointer<NiSourceTexture>
    NiSourceTexture* normalTexture3;          // 50  NiPointer<NiSourceTexture>
    NiSourceTexture* normalTexture4;          // 58  NiPointer<NiSourceTexture>
    clib::NiColor shallowWaterColor;          // 60  NiColor
    float sunSparklePower;                    // 6C
    clib::NiColorA deepWaterColor;            // 70  NiColorA
    clib::NiColorA reflectionColor;           // 80  NiColorA
    float sunSpecularPower;                   // 90
    float reflectionAmount;                   // 94
    float alpha;                              // 98
    float refractionMagnitude;                // 9C
    uint64_t unk0A0;                          // A0  std::uint64_t
    float specularRadius;                     // A8  // src: COMMUNITY +0xA8 (old: unkA8)
    float specularBrightness;                 // AC  // src: GUESS (confidence: high) +0xAC (old: unkAC)
    uint64_t unk0B0;                          // B0  std::uint64_t
    uint64_t unk0B8;                          // B8  std::uint64_t
    uint64_t unk0C0;                          // C0  std::uint64_t
    float specularPower;                      // C8
    float unkCC;                              // CC
    uint64_t unk0D0;                          // D0  std::uint64_t
    uint64_t unk0D8;                          // D8  std::uint64_t
    float noiseFalloff;                       // E0
    float reflectionMagnitude;                // E4
    float sunSparkleMagnitude;                // E8
    float unk0EC;                             // EC
    unsigned char depthProperties[0x10];               // F0  WaterShaderData::DepthProperties
    clib::NiPoint2 normalScroll1;             // 100  NiPoint2
    clib::NiPoint2 normalScroll2;             // 108  NiPoint2
    clib::NiPoint2 normalScroll3;             // 110  NiPoint2
    uint64_t unk118;                          // 118  std::uint64_t
    float uvScaleA[3];                        // 120
    uint32_t unk12C;                          // 12C  std::uint32_t
    float amplitudeA[3];                      // 130
    float displacementDampener;               // 13C
    clib::NiPlane plane;                      // 140  NiPlane
    float blendRadius;                        // 150  // src: GUESS (confidence: medium) +0x150 (old: unk150)
    float flowmapScale;                       // 154
    float aboveWaterFogDistFar;               // 158
    float aboveWaterFogRange;                 // 15C  // src: COMMUNITY +0x15C (old: unk15C)
    float aboveWaterFogAmount;                // 160  // src: COMMUNITY +0x160 (old: unk160)
    float underwaterFogDistFar;               // 164
    float underwaterFogRange;                 // 168  // src: GUESS (confidence: high) (UpdateWaterMaterial sets it to underwater fog far distance minus near)
    float underwaterFogAmount;                // 16C
    float fresnelAmount;                      // 170
    uint32_t uwTexOffsetX;                    // 174  std::uint32_t  // src: FO4_PDB (confidence: high) BSWaterShaderMaterial::uwTexOffsetX (hashed and copied as the first of four trailing fields, same run as FO4)
    uint32_t uwTexOffsetY;                    // 178  std::uint32_t  // src: FO4_PDB (confidence: high) BSWaterShaderMaterial::uwTexOffsetY (hashed and copied second in the same trailing run as FO4)
    uint8_t updateConstants;                  // 17C  std::uint8_t  // src: FO4_PDB (confidence: high) BSWaterShaderMaterial::bUpdateConstants (third of the trailing run copied in CopyMembers in both games)
    uint8_t useDefaultReflectionTexture;      // 17D  std::uint8_t  // src: FO4_PDB (confidence: high) BSWaterShaderMaterial::bUseDefaultReflectionTexture (when set, the default texture is bound instead of the static reflection map)
    uint8_t unk17E;                           // 17E  std::uint8_t
    uint8_t unk17F;                           // 17F  std::uint8_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct();                       // sub_14155a3a0
    SKD_METHOD void Destruct();                         // sub_14155a4e0
    SKD_METHOD void* DeletingDtor(unsigned int flags);          // sub_14155aef0
    static SKD_METHOD void CreateDefault_14155ae30();   // sub_14155ae30
};

static_assert(sizeof(BSWaterShaderMaterial) == 0x180, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, _refCount) == 0x08, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, texCoordOffset) == 0x0C, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, texCoordScale) == 0x1C, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, hashKey) == 0x2C, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, uniqueCode) == 0x30, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, unk34) == 0x34, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, staticReflectionTexture) == 0x38, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, normalTexture1) == 0x40, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, normalTexture2) == 0x48, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, normalTexture3) == 0x50, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, normalTexture4) == 0x58, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, shallowWaterColor) == 0x60, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, sunSparklePower) == 0x6C, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, deepWaterColor) == 0x70, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, reflectionColor) == 0x80, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, sunSpecularPower) == 0x90, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, reflectionAmount) == 0x94, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, alpha) == 0x98, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, refractionMagnitude) == 0x9C, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, unk0A0) == 0xA0, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, specularRadius) == 0xA8, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, specularBrightness) == 0xAC, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, unk0B0) == 0xB0, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, unk0B8) == 0xB8, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, unk0C0) == 0xC0, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, specularPower) == 0xC8, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, unkCC) == 0xCC, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, unk0D0) == 0xD0, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, unk0D8) == 0xD8, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, noiseFalloff) == 0xE0, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, reflectionMagnitude) == 0xE4, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, sunSparkleMagnitude) == 0xE8, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, unk0EC) == 0xEC, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, depthProperties) == 0xF0, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, normalScroll1) == 0x100, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, normalScroll2) == 0x108, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, normalScroll3) == 0x110, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, unk118) == 0x118, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, uvScaleA) == 0x120, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, unk12C) == 0x12C, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, amplitudeA) == 0x130, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, displacementDampener) == 0x13C, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, plane) == 0x140, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, blendRadius) == 0x150, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, flowmapScale) == 0x154, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, aboveWaterFogDistFar) == 0x158, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, aboveWaterFogRange) == 0x15C, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, aboveWaterFogAmount) == 0x160, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, underwaterFogDistFar) == 0x164, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, underwaterFogRange) == 0x168, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, underwaterFogAmount) == 0x16C, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, fresnelAmount) == 0x170, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, uwTexOffsetX) == 0x174, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, uwTexOffsetY) == 0x178, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, updateConstants) == 0x17C, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, useDefaultReflectionTexture) == 0x17D, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, unk17E) == 0x17E, "BSWaterShaderMaterial layout");
static_assert(offsetof(BSWaterShaderMaterial, unk17F) == 0x17F, "BSWaterShaderMaterial layout");
