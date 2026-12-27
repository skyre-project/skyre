// BSGrassShaderProperty -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSGrassShaderProperty/BSGrassShaderProperty.cpp, src/game/misc/BSGrassShaderProperty/BSGrassShaderProperty_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSLightingShaderProperty at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSLightingShaderProperty=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSLightingShaderProperty.h"

struct BSDynamicTriShape;
struct BSEffectShaderData;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSRenderPass;
struct BSSegmentedTriShape;
struct BSShaderAccumulator;
struct BSShaderMaterial;
struct BSShaderProperty;
struct BSShaderPropertyLightData;
struct BSTriShape;
struct NiColor;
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
struct BSGrassShaderProperty;

struct NiCloningProcess;  // classhdr: method type
struct Opaque_14151d650_a3;  // classhdr: method type
struct BSGrassShaderProperty_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSGrassShaderProperty* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSGrassShaderProperty* self);
    /* 002 */ void* (*GetRTTI)(BSGrassShaderProperty* self);
    /* 003 */ NiNode* (*AsNode)(BSGrassShaderProperty* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSGrassShaderProperty* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSGrassShaderProperty* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSGrassShaderProperty* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSGrassShaderProperty* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSGrassShaderProperty* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSGrassShaderProperty* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSGrassShaderProperty* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSGrassShaderProperty* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSGrassShaderProperty* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSGrassShaderProperty* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSGrassShaderProperty* self);
    /* 00F */ void* (*AsNiTriShape)(BSGrassShaderProperty* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSGrassShaderProperty* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSGrassShaderProperty* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSGrassShaderProperty* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSGrassShaderProperty* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSGrassShaderProperty* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSGrassShaderProperty* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSGrassShaderProperty* self);
    /* 017 */ NiObject* (*CreateClone)(BSGrassShaderProperty* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSGrassShaderProperty* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSGrassShaderProperty* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSGrassShaderProperty* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSGrassShaderProperty* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSGrassShaderProperty* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSGrassShaderProperty* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSGrassShaderProperty* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSGrassShaderProperty* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSGrassShaderProperty* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSGrassShaderProperty* self);
    /* 022 */ void* (*GetGroup)(BSGrassShaderProperty* self);
    /* 023 */ void (*SetGroup)(BSGrassShaderProperty* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSGrassShaderProperty* self);
    /* 025 */ void* GetType;
    /* 026 */ void (*Update)(BSGrassShaderProperty* self, float time);
    /* 027 */ bool (*SetupGeometry)(BSGrassShaderProperty* self, BSGeometry* geometry);
    /* 028 */ bool (*FinishSetupGeometry)(BSGrassShaderProperty* self, BSGeometry* geometry);
    /* 029 */ void (*SetLightState)(BSGrassShaderProperty* self, int32_t lightIndex);
    /* 02A */ void* (*GetRenderPasses)(BSGrassShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02B */ void* (*GetRenderPasses_ShadowMapOrMask)(BSGrassShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02C */ void* (*GetRenderPasses_LocalMap)(BSGrassShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02D */ void* (*GetRenderPasses_Occlusion)(BSGrassShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02E */ int32_t (*GetNumberofPasses)(BSGrassShaderProperty* self, BSGeometry* geometry);
    /* 02F */ void* (*GetRenderDepthPass)(BSGrassShaderProperty* self, BSGeometry* geometry);
    /* 030 */ bool (*CanMerge)(BSGrassShaderProperty* self, BSShaderProperty* other);
    /* 031 */ void (*SetMaterialAlpha)(BSGrassShaderProperty* self, float alpha);
    /* 032 */ float (*QMaterialAlpha)(BSGrassShaderProperty* self);
    /* 033 */ int32_t (*ForEachTexture)(BSGrassShaderProperty* self, void* visitor);
    /* 034 */ void (*DoClearRenderPasses)(BSGrassShaderProperty* self);
    /* 035 */ int32_t (*QShader)(BSGrassShaderProperty* self);
    /* 036 */ void (*ClarifyShader)(BSGrassShaderProperty* self, BSGeometry* geometry, bool a3, bool a4);
    /* 037 */ NiSourceTexture* (*GetBaseTexture)(BSGrassShaderProperty* self);
    /* 038 */ void* (*GetWaterFogPassList)(BSGrassShaderProperty* self, BSGeometry* geometry);
    /* 039 */ bool (*AcceptsEffectData)(BSGrassShaderProperty* self);
    /* 03A */ void (*PrecacheTextures)(BSGrassShaderProperty* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ void* Unk_3C;
    /* 03D */ uint32_t (*DetermineUtilityShaderDecl)(BSGrassShaderProperty* self);
    /* 03E */ void* GetMaterialType;
    /* 03F */ void* QClampMode;  // src: FO4_PDB
    /* 040 */ void* SetClampMode;  // src: FO4_PDB
};
static_assert(sizeof(BSGrassShaderProperty_vtbl) == 0x208, "BSGrassShaderProperty vtable");

struct BSGrassShaderProperty : public BSLightingShaderProperty {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSGrassShaderProperty();            // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14151de60
    virtual SKD_METHOD NiObject* CreateClone(NiCloningProcess* cloning /* src: GUESS (low) */) override; // slot 017  sub_14151d570
    virtual void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  retail: sub_14151d690
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_14151d6a0
    virtual bool RegisterStreamables(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01A  retail: sub_14151d6b0
    virtual void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  retail: sub_14151d6c0
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_14151d6d0
    virtual void PostLinkObject(NiStream* stream) override; // slot 01E  retail: sub_14151d780
    virtual bool SetupGeometry(BSGeometry* geometry /* src: GUESS (high) */) override; // slot 027  retail: sub_14151de90
    virtual SKD_METHOD void* GetRenderPasses(BSGeometry* geometry, uint32_t renderMode /* src: GUESS (medium) */, BSShaderAccumulator* accumulator) override; // slot 02A  sub_14151d9b0
    virtual void* GetRenderPasses_ShadowMapOrMask(BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator) override; // slot 02B  retail: sub_14151db90
    virtual SKD_METHOD void* GetRenderDepthPass(BSGeometry* geometry) override; // slot 02F  sub_14151dba0
    virtual int32_t QShader() override;                 // slot 035  retail: sub_14151d9a0
    virtual void QClampMode();                          // slot 03F  signature unknown
    virtual void SetClampMode();                        // slot 040  signature unknown

    // flat union member was: const BSGrassShaderProperty_vtbl* vtbl;       // classhdr: vtable access

    clib::BSTArray<float> fadeAlphas;         // 160  BSTArray<float>
    clib::BSFixedString textureFilename;      // 178  BSFixedString  // src: FO4_PDB +0x178 (old: unk178)
    uint32_t clampMode;                       // 180  BSGraphics::TextureAddressMode
    float wavePeriod;                         // 184
    uint32_t windTimer;                       // 188  std::uint32_t
    uint32_t unk18C;                          // 18C  std::uint32_t
    BSRenderPass* grassDepthPass;             // 190
    clib::BSShaderPropertyLightData grassLightData; // 198  BSShaderPropertyLightData
    clib::BV_BSGrassShaderProperty_grassShadowPasses grassShadowPasses; // 1C0  RenderPassArray (view: our accesses)

    // ---- class methods (classhdr.py) ----
    BSGrassShaderProperty() throw(...);           // sub_14151d790
    static void* operator new(unsigned long long size);
    static void operator delete(void* p);
    BSGrassShaderProperty* Construct();  // sub_14151d790: the constructor body, still under its old name
    SKD_METHOD void Destruct();                         // sub_14151d8c0
    SKD_METHOD BSGrassShaderProperty* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_14151dd60
    SKD_METHOD long long CopyMembers(BSGrassShaderProperty* dst /* src: GUESS (medium) */, Opaque_14151d650_a3* a3); // sub_14151d650
    SKD_METHOD void GrowFadeAlphas(int count /* src: GUESS (high) */); // sub_14151dbf0
    static __declspec(noinline) BSGrassShaderProperty* CreateObject_14151d6e0(); // sub_14151d6e0
    SKD_METHOD unsigned int QClampMode_14151de70();     // sub_14151de70
    SKD_METHOD void SetClampMode_14151de80(unsigned int b); // sub_14151de80
    SKD_METHOD void* GetRenderPasses_ShadowMapOrMask_14151db90(void* b, unsigned int c, void* d); // sub_14151db90
    static SKD_METHOD void* Create_14151dcd0();         // sub_14151dcd0
};

static_assert(sizeof(BSGrassShaderProperty) == 0x1D0, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, _refCount) == 0x08, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, unk0C) == 0x0C, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, name) == 0x10, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, controllers) == 0x18, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, extra) == 0x20, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, extraDataSize) == 0x28, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, maxSize) == 0x2A, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, pad2C) == 0x2C, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, alpha) == 0x30, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, lastRenderPassState) == 0x34, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, flags) == 0x38, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, renderPassList) == 0x40, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, debugRenderPassList) == 0x50, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, fadeNode) == 0x60, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, effectData) == 0x68, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, lightData) == 0x70, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, material) == 0x78, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, lastAccumulatedFrameCount) == 0x80, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, arrayQueue) == 0x88, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, shadowMapOrMaskPasses) == 0xB8, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, occlusionPasses) == 0xC8, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, volumetricShadowUtilityPasses) == 0xD8, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, depthPass) == 0xE8, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, emissiveColor) == 0xF0, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, emissiveMult) == 0xF8, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, forcedDarkness) == 0xFC, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, specularLODFade) == 0x100, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, envmapLODFade) == 0x104, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, landBlendFade) == 0x108, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, projectedUVParams) == 0x10C, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, projectedUVColor) == 0x11C, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, baseTechniqueID) == 0x12C, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, pad130) == 0x130, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, arrayQueueWriteIndex) == 0x132, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, arrayQueueReadIndex) == 0x133, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, unk134) == 0x134, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, lightingLightData) == 0x138, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, fadeAlphas) == 0x160, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, textureFilename) == 0x178, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, clampMode) == 0x180, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, wavePeriod) == 0x184, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, windTimer) == 0x188, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, unk18C) == 0x18C, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, grassDepthPass) == 0x190, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, grassLightData) == 0x198, "BSGrassShaderProperty layout");
static_assert(offsetof(BSGrassShaderProperty, grassShadowPasses) == 0x1C0, "BSGrassShaderProperty layout");
