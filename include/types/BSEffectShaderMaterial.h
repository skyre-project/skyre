// BSEffectShaderMaterial -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSEffectShaderMaterial/BSEffectShaderMaterial.cpp;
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
struct BSEffectShaderMaterial;

struct BSEffectShaderMaterial_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSEffectShaderMaterial* self, unsigned int flags);
    /* 001 */ BSShaderMaterial* (*Create)(BSEffectShaderMaterial* self);
    /* 002 */ void (*CopyMembers)(BSEffectShaderMaterial* self, BSShaderMaterial* other);
    /* 003 */ bool (*DoIsCopy)(BSEffectShaderMaterial* self, BSShaderMaterial* other);
    /* 004 */ uint32_t (*ComputeCRC32)(BSEffectShaderMaterial* self);
    /* 005 */ BSShaderMaterial* (*GetDefault)(BSEffectShaderMaterial* self);
    /* 006 */ void* GetFeature;
    /* 007 */ void* GetType;
};
static_assert(sizeof(BSEffectShaderMaterial_vtbl) == 0x40, "BSEffectShaderMaterial vtable");

struct BSEffectShaderMaterial : public BSShaderMaterial {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSEffectShaderMaterial();           // slot 000
    virtual SKD_METHOD void* Create() override;         // slot 001  sub_141556200
    virtual void CopyMembers(BSShaderMaterial* other) override; // slot 002  retail: sub_141556270
    virtual SKD_METHOD bool DoIsCopy(BSShaderMaterial* other) override; // slot 003  sub_141556360
    virtual SKD_METHOD unsigned ComputeCRC32(int flags /* src: GUESS (low) */) override; // slot 004  sub_141556450
    virtual BSShaderMaterial* GetDefault() override;    // slot 005  retail: sub_141556500
    virtual int GetType() override;                     // slot 007  retail: sub_141556670

    // flat union member was: const BSEffectShaderMaterial_vtbl* vtbl;      // classhdr: vtable access

    float falloffStartAngle;                  // 38
    float falloffStopAngle;                   // 3C
    float falloffStartOpacity;                // 40
    float falloffStopOpacity;                 // 44
    clib::NiColorA baseColor;                 // 48  NiColorA
    NiSourceTexture* sourceTexture;           // 58  NiPointer<NiSourceTexture>
    NiSourceTexture* greyscaleTexture;        // 60  NiPointer<NiSourceTexture>
    float softFalloffDepth;                   // 68
    float baseColorScale;                     // 6C
    clib::BSFixedString sourceTexturePath;    // 70  BSFixedString
    clib::BSFixedString greyscaleTexturePath; // 78  BSFixedString
    uint8_t effectClampMode;                  // 80  REX::TEnumSet<BSGraphics::TextureAddressMode, std::uint8_t>
    uint8_t lightingInfluence;                // 81  std::uint8_t  // src: COMMUNITY +0x81 (old: unk81)
    unsigned char _pad_82[0x6];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSEffectShaderMaterial* Construct();           // sub_1415560a0
    SKD_METHOD void Destruct();                         // sub_141556130
    SKD_METHOD long long CopyMembers_141556270(BSShaderMaterial* other /* src: GUESS (high) */); // sub_141556270
    SKD_METHOD BSEffectShaderMaterial* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_141556630
    static SKD_METHOD void InitDefaultMaterial();       // sub_141556510
};

static_assert(sizeof(BSEffectShaderMaterial) == 0x88, "BSEffectShaderMaterial layout");
static_assert(offsetof(BSEffectShaderMaterial, _refCount) == 0x08, "BSEffectShaderMaterial layout");
static_assert(offsetof(BSEffectShaderMaterial, texCoordOffset) == 0x0C, "BSEffectShaderMaterial layout");
static_assert(offsetof(BSEffectShaderMaterial, texCoordScale) == 0x1C, "BSEffectShaderMaterial layout");
static_assert(offsetof(BSEffectShaderMaterial, hashKey) == 0x2C, "BSEffectShaderMaterial layout");
static_assert(offsetof(BSEffectShaderMaterial, uniqueCode) == 0x30, "BSEffectShaderMaterial layout");
static_assert(offsetof(BSEffectShaderMaterial, unk34) == 0x34, "BSEffectShaderMaterial layout");
static_assert(offsetof(BSEffectShaderMaterial, falloffStartAngle) == 0x38, "BSEffectShaderMaterial layout");
static_assert(offsetof(BSEffectShaderMaterial, falloffStopAngle) == 0x3C, "BSEffectShaderMaterial layout");
static_assert(offsetof(BSEffectShaderMaterial, falloffStartOpacity) == 0x40, "BSEffectShaderMaterial layout");
static_assert(offsetof(BSEffectShaderMaterial, falloffStopOpacity) == 0x44, "BSEffectShaderMaterial layout");
static_assert(offsetof(BSEffectShaderMaterial, baseColor) == 0x48, "BSEffectShaderMaterial layout");
static_assert(offsetof(BSEffectShaderMaterial, sourceTexture) == 0x58, "BSEffectShaderMaterial layout");
static_assert(offsetof(BSEffectShaderMaterial, greyscaleTexture) == 0x60, "BSEffectShaderMaterial layout");
static_assert(offsetof(BSEffectShaderMaterial, softFalloffDepth) == 0x68, "BSEffectShaderMaterial layout");
static_assert(offsetof(BSEffectShaderMaterial, baseColorScale) == 0x6C, "BSEffectShaderMaterial layout");
static_assert(offsetof(BSEffectShaderMaterial, sourceTexturePath) == 0x70, "BSEffectShaderMaterial layout");
static_assert(offsetof(BSEffectShaderMaterial, greyscaleTexturePath) == 0x78, "BSEffectShaderMaterial layout");
static_assert(offsetof(BSEffectShaderMaterial, effectClampMode) == 0x80, "BSEffectShaderMaterial layout");
static_assert(offsetof(BSEffectShaderMaterial, lightingInfluence) == 0x81, "BSEffectShaderMaterial layout");
