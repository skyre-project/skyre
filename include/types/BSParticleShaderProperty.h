// BSParticleShaderProperty -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSParticleShaderProperty.cpp;
// keep it in step with the class file.
// REAL BASES: BSShaderProperty at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSShaderProperty=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSShaderProperty.h"

struct BSDynamicTriShape;
struct BSEffectShaderData;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSParticleShaderEmitter;
struct BSParticleShaderGeometry;
struct BSSegmentedTriShape;
struct BSShaderAccumulator;
struct BSShaderMaterial;
struct BSShaderProperty;
struct BSShaderPropertyLightData;
struct BSTriShape;
struct NiControllerManager;
struct NiExtraData;
struct NiGeometry;
struct NiNode;
struct NiObject;
struct NiParticles;
struct NiSourceTexture;
struct NiStream;
struct NiSwitchNode;
struct NiTimeController;
struct NiTriBasedGeom;
struct NiTriStrips;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct BSParticleShaderProperty;

struct BSParticleShaderProperty_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSParticleShaderProperty* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSParticleShaderProperty* self);
    /* 002 */ void* (*GetRTTI)(BSParticleShaderProperty* self);
    /* 003 */ NiNode* (*AsNode)(BSParticleShaderProperty* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSParticleShaderProperty* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSParticleShaderProperty* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSParticleShaderProperty* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSParticleShaderProperty* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSParticleShaderProperty* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSParticleShaderProperty* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSParticleShaderProperty* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSParticleShaderProperty* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSParticleShaderProperty* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSParticleShaderProperty* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSParticleShaderProperty* self);
    /* 00F */ void* (*AsNiTriShape)(BSParticleShaderProperty* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSParticleShaderProperty* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSParticleShaderProperty* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSParticleShaderProperty* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSParticleShaderProperty* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSParticleShaderProperty* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSParticleShaderProperty* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSParticleShaderProperty* self);
    /* 017 */ NiObject* (*CreateClone)(BSParticleShaderProperty* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSParticleShaderProperty* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSParticleShaderProperty* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSParticleShaderProperty* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSParticleShaderProperty* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSParticleShaderProperty* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSParticleShaderProperty* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSParticleShaderProperty* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSParticleShaderProperty* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSParticleShaderProperty* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSParticleShaderProperty* self);
    /* 022 */ void* (*GetGroup)(BSParticleShaderProperty* self);
    /* 023 */ void (*SetGroup)(BSParticleShaderProperty* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSParticleShaderProperty* self);
    /* 025 */ void* GetType;
    /* 026 */ void (*Update)(BSParticleShaderProperty* self, float time);
    /* 027 */ bool (*SetupGeometry)(BSParticleShaderProperty* self, BSGeometry* geometry);
    /* 028 */ bool (*FinishSetupGeometry)(BSParticleShaderProperty* self, BSGeometry* geometry);
    /* 029 */ void (*SetLightState)(BSParticleShaderProperty* self, int32_t lightIndex);
    /* 02A */ void* (*GetRenderPasses)(BSParticleShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02B */ void* (*GetRenderPasses_ShadowMapOrMask)(BSParticleShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02C */ void* (*GetRenderPasses_LocalMap)(BSParticleShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02D */ void* (*GetRenderPasses_Occlusion)(BSParticleShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02E */ int32_t (*GetNumberofPasses)(BSParticleShaderProperty* self, BSGeometry* geometry);
    /* 02F */ void* (*GetRenderDepthPass)(BSParticleShaderProperty* self, BSGeometry* geometry);
    /* 030 */ bool (*CanMerge)(BSParticleShaderProperty* self, BSShaderProperty* other);
    /* 031 */ void (*SetMaterialAlpha)(BSParticleShaderProperty* self, float alpha);
    /* 032 */ float (*QMaterialAlpha)(BSParticleShaderProperty* self);
    /* 033 */ int32_t (*ForEachTexture)(BSParticleShaderProperty* self, void* visitor);
    /* 034 */ void (*DoClearRenderPasses)(BSParticleShaderProperty* self);
    /* 035 */ int32_t (*QShader)(BSParticleShaderProperty* self);
    /* 036 */ void (*ClarifyShader)(BSParticleShaderProperty* self, BSGeometry* geometry, bool a3, bool a4);
    /* 037 */ NiSourceTexture* (*GetBaseTexture)(BSParticleShaderProperty* self);
    /* 038 */ void* (*GetWaterFogPassList)(BSParticleShaderProperty* self, BSGeometry* geometry);
    /* 039 */ bool (*AcceptsEffectData)(BSParticleShaderProperty* self);
    /* 03A */ void (*PrecacheTextures)(BSParticleShaderProperty* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ void* Unk_3C;
    /* 03D */ uint32_t (*DetermineUtilityShaderDecl)(BSParticleShaderProperty* self);
    /* 03E */ void* GetMaterialType;
};
static_assert(sizeof(BSParticleShaderProperty_vtbl) == 0x1F8, "BSParticleShaderProperty vtable");

struct BSParticleShaderProperty : public BSShaderProperty {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSParticleShaderProperty();         // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_141533be0
    virtual bool SetupGeometry(BSGeometry* geometry) override; // slot 027  retail: sub_141532ca0
    virtual SKD_METHOD void* GetRenderPasses(BSGeometry* geometry /* src: GUESS (high) */, uint32_t renderPass /* src: GUESS (low) */, BSShaderAccumulator* accumulator) override; // slot 02A  sub_141532cb0
    virtual int32_t QShader() override;                 // slot 035  retail: sub_141532c90
    virtual SKD_METHOD NiSourceTexture* GetBaseTexture() override; // slot 037  sub_141533bd0

    // flat union member was: const BSParticleShaderProperty_vtbl* vtbl;    // classhdr: vtable access

    bool useWorldSpace;                       // 88
    uint8_t grayscaleToColor;                 // 89  std::uint8_t  // src: FO4_PDB (confidence: high) BSParticleShaderProperty::bGrayscaleToColor (sits between world space and grayscale to alpha, in the same order)
    bool particleGreyscaleAlpha;              // 8A
    uint8_t unk8B;                            // 8B  std::uint8_t
    float particleLifetime;                   // 8C
    float particleLifetimeVariance;           // 90
    float initialSpeedAlongNormal;            // 94
    float initialSpeedAlongNormalVariance;    // 98
    float accelerationAlongNormal;            // 9C
    float initialVelocity1;                   // A0
    float initialVelocity2;                   // A4
    float intialVelocity3;                    // A8
    float acceleration1;                      // AC
    float acceleration2;                      // B0
    float acceleration3;                      // B4
    float birthPositionOffset;                // B8
    float birthPositionVarianceOffset;        // BC
    float particleShaderInitialRotation;      // C0
    float intialRotationVariance;             // C4
    float rotationSpeed;                      // C8
    float rotationSpeedVariance;              // CC
    bool textureAnimated;                     // D0  // src: FO4_PDB +0xD0 (old: unk0D0)
    uint8_t pad0D1;                           // D1  std::uint8_t
    uint16_t pad0D2;                          // D2  std::uint16_t
    float animatedStartFrame;                 // D4
    float animatedStartFrameVariance;         // D8
    float animatedEndFrame;                   // DC
    float animatedLoopStartFrame;             // E0  // src: FO4_PDB +0xE0 (old: animatedEndFrameVariance)
    float animatedLoopStartVariance;          // E4
    float animatedFrameCount;                 // E8
    float animatedFrameCountVariance;         // EC
    float colorScale;                         // F0
    float colorKey1Time;                      // F4
    float colorKey2Time;                      // F8
    float colorKey3Time;                      // FC
    clib::NiColorA colorKey1;                 // 100  NiColorA
    clib::NiColorA colorKey2;                 // 110  NiColorA
    clib::NiColorA colorKey3;                 // 120  NiColorA
    float scaleKey1;                          // 130
    float scaleKey2;                          // 134
    float scaleKey1Time;                      // 138
    float scaleKey2Time;                      // 13C
    NiSourceTexture* particleShaderTexture;   // 140  NiPointer<NiSourceTexture>
    NiSourceTexture* particlePaletteTexture;  // 148  NiPointer<NiSourceTexture>
    clib::BSTArray<BSParticleShaderEmitter*> particleEmitters; // 150  BSTArray<NiPointer<BSParticleShaderEmitter>>
    BSParticleShaderGeometry* particleShaderGeometry; // 168  NiPointer<BSParticleShaderGeometry>
    float unk170;                             // 170
    float textureCountU;                      // 174
    float textureCountV;                      // 178
    clib::NiPoint3 windPoint;                 // 17C  NiPoint3
    float explosionWindSpeed;                 // 188
    uint32_t windSpeed;                       // 18C  std::uint32_t  // src: FO4_PDB +0x18C (old: unk18C)
    BSParticleShaderEmitter* particleEmitter; // 190

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct();                       // sub_141532910
    SKD_METHOD void** Destruct();                       // sub_141532b80
    SKD_METHOD void* DeletingDtor(unsigned int deleteFlag /* src: GUESS (high) */);       // sub_141533a60
    SKD_METHOD void UpdateGeometryBounds();             // sub_141533780
    SKD_METHOD void RemoveRefItemFromArray(void* item__p); // sub_1415335a0
    SKD_METHOD void FillParticleVertexBuffer(void* a2__p, unsigned int particleCount /* src: GUESS (medium) */); // sub_141533870
    SKD_METHOD void SetSubObjectsEnabled(bool enable);  // sub_141532f60
};

static_assert(sizeof(BSParticleShaderProperty) == 0x198, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, _refCount) == 0x08, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, unk0C) == 0x0C, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, name) == 0x10, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, controllers) == 0x18, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, extra) == 0x20, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, extraDataSize) == 0x28, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, maxSize) == 0x2A, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, pad2C) == 0x2C, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, alpha) == 0x30, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, lastRenderPassState) == 0x34, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, flags) == 0x38, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, renderPassList) == 0x40, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, debugRenderPassList) == 0x50, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, fadeNode) == 0x60, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, effectData) == 0x68, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, lightData) == 0x70, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, material) == 0x78, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, lastAccumulatedFrameCount) == 0x80, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, useWorldSpace) == 0x88, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, grayscaleToColor) == 0x89, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, particleGreyscaleAlpha) == 0x8A, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, unk8B) == 0x8B, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, particleLifetime) == 0x8C, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, particleLifetimeVariance) == 0x90, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, initialSpeedAlongNormal) == 0x94, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, initialSpeedAlongNormalVariance) == 0x98, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, accelerationAlongNormal) == 0x9C, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, initialVelocity1) == 0xA0, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, initialVelocity2) == 0xA4, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, intialVelocity3) == 0xA8, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, acceleration1) == 0xAC, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, acceleration2) == 0xB0, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, acceleration3) == 0xB4, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, birthPositionOffset) == 0xB8, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, birthPositionVarianceOffset) == 0xBC, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, particleShaderInitialRotation) == 0xC0, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, intialRotationVariance) == 0xC4, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, rotationSpeed) == 0xC8, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, rotationSpeedVariance) == 0xCC, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, textureAnimated) == 0xD0, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, pad0D1) == 0xD1, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, pad0D2) == 0xD2, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, animatedStartFrame) == 0xD4, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, animatedStartFrameVariance) == 0xD8, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, animatedEndFrame) == 0xDC, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, animatedLoopStartFrame) == 0xE0, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, animatedLoopStartVariance) == 0xE4, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, animatedFrameCount) == 0xE8, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, animatedFrameCountVariance) == 0xEC, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, colorScale) == 0xF0, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, colorKey1Time) == 0xF4, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, colorKey2Time) == 0xF8, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, colorKey3Time) == 0xFC, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, colorKey1) == 0x100, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, colorKey2) == 0x110, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, colorKey3) == 0x120, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, scaleKey1) == 0x130, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, scaleKey2) == 0x134, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, scaleKey1Time) == 0x138, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, scaleKey2Time) == 0x13C, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, particleShaderTexture) == 0x140, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, particlePaletteTexture) == 0x148, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, particleEmitters) == 0x150, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, particleShaderGeometry) == 0x168, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, unk170) == 0x170, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, textureCountU) == 0x174, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, textureCountV) == 0x178, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, windPoint) == 0x17C, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, explosionWindSpeed) == 0x188, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, windSpeed) == 0x18C, "BSParticleShaderProperty layout");
static_assert(offsetof(BSParticleShaderProperty, particleEmitter) == 0x190, "BSParticleShaderProperty layout");
