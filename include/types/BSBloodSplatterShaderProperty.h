// BSBloodSplatterShaderProperty -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSBloodSplatterShaderProperty/BSBloodSplatterShaderProperty.cpp;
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
struct BSBloodSplatterShaderProperty;

struct NiCloningProcess;  // classhdr: method type
struct BSBloodSplatterShaderProperty_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSBloodSplatterShaderProperty* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSBloodSplatterShaderProperty* self);
    /* 002 */ void* (*GetRTTI)(BSBloodSplatterShaderProperty* self);
    /* 003 */ NiNode* (*AsNode)(BSBloodSplatterShaderProperty* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSBloodSplatterShaderProperty* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSBloodSplatterShaderProperty* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSBloodSplatterShaderProperty* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSBloodSplatterShaderProperty* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSBloodSplatterShaderProperty* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSBloodSplatterShaderProperty* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSBloodSplatterShaderProperty* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSBloodSplatterShaderProperty* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSBloodSplatterShaderProperty* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSBloodSplatterShaderProperty* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSBloodSplatterShaderProperty* self);
    /* 00F */ void* (*AsNiTriShape)(BSBloodSplatterShaderProperty* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSBloodSplatterShaderProperty* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSBloodSplatterShaderProperty* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSBloodSplatterShaderProperty* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSBloodSplatterShaderProperty* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSBloodSplatterShaderProperty* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSBloodSplatterShaderProperty* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSBloodSplatterShaderProperty* self);
    /* 017 */ NiObject* (*CreateClone)(BSBloodSplatterShaderProperty* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSBloodSplatterShaderProperty* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSBloodSplatterShaderProperty* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSBloodSplatterShaderProperty* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSBloodSplatterShaderProperty* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSBloodSplatterShaderProperty* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSBloodSplatterShaderProperty* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSBloodSplatterShaderProperty* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSBloodSplatterShaderProperty* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSBloodSplatterShaderProperty* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSBloodSplatterShaderProperty* self);
    /* 022 */ void* (*GetGroup)(BSBloodSplatterShaderProperty* self);
    /* 023 */ void (*SetGroup)(BSBloodSplatterShaderProperty* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSBloodSplatterShaderProperty* self);
    /* 025 */ void* GetType;
    /* 026 */ void (*Update)(BSBloodSplatterShaderProperty* self, float time);
    /* 027 */ bool (*SetupGeometry)(BSBloodSplatterShaderProperty* self, BSGeometry* geometry);
    /* 028 */ bool (*FinishSetupGeometry)(BSBloodSplatterShaderProperty* self, BSGeometry* geometry);
    /* 029 */ void (*SetLightState)(BSBloodSplatterShaderProperty* self, int32_t lightIndex);
    /* 02A */ void* (*GetRenderPasses)(BSBloodSplatterShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02B */ void* (*GetRenderPasses_ShadowMapOrMask)(BSBloodSplatterShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02C */ void* (*GetRenderPasses_LocalMap)(BSBloodSplatterShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02D */ void* (*GetRenderPasses_Occlusion)(BSBloodSplatterShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02E */ int32_t (*GetNumberofPasses)(BSBloodSplatterShaderProperty* self, BSGeometry* geometry);
    /* 02F */ void* (*GetRenderDepthPass)(BSBloodSplatterShaderProperty* self, BSGeometry* geometry);
    /* 030 */ bool (*CanMerge)(BSBloodSplatterShaderProperty* self, BSShaderProperty* other);
    /* 031 */ void (*SetMaterialAlpha)(BSBloodSplatterShaderProperty* self, float alpha);
    /* 032 */ float (*QMaterialAlpha)(BSBloodSplatterShaderProperty* self);
    /* 033 */ int32_t (*ForEachTexture)(BSBloodSplatterShaderProperty* self, void* visitor);
    /* 034 */ void (*DoClearRenderPasses)(BSBloodSplatterShaderProperty* self);
    /* 035 */ int32_t (*QShader)(BSBloodSplatterShaderProperty* self);
    /* 036 */ void (*ClarifyShader)(BSBloodSplatterShaderProperty* self, BSGeometry* geometry, bool a3, bool a4);
    /* 037 */ NiSourceTexture* (*GetBaseTexture)(BSBloodSplatterShaderProperty* self);
    /* 038 */ void* (*GetWaterFogPassList)(BSBloodSplatterShaderProperty* self, BSGeometry* geometry);
    /* 039 */ bool (*AcceptsEffectData)(BSBloodSplatterShaderProperty* self);
    /* 03A */ void (*PrecacheTextures)(BSBloodSplatterShaderProperty* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ void* Unk_3C;
    /* 03D */ uint32_t (*DetermineUtilityShaderDecl)(BSBloodSplatterShaderProperty* self);
    /* 03E */ void* GetMaterialType;
};
static_assert(sizeof(BSBloodSplatterShaderProperty_vtbl) == 0x1F8, "BSBloodSplatterShaderProperty vtable");

struct BSBloodSplatterShaderProperty : public BSShaderProperty {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSBloodSplatterShaderProperty();    // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14152db80
    virtual SKD_METHOD NiObject* CreateClone(NiCloningProcess* cloning__p /* src: GUESS (high) */) override; // slot 017  sub_14152d580
    virtual SKD_METHOD void* GetRenderPasses(BSGeometry* geometry, uint32_t renderMode /* src: GUESS (medium) */, BSShaderAccumulator* accumulator) override; // slot 02A  sub_14152d8b0
    virtual SKD_METHOD int ForEachTexture(void* visitor /* src: GUESS (medium) */) override; // slot 033  sub_14152d950
    virtual int32_t QShader() override;                 // slot 035  retail: sub_14152d8a0
    virtual NiSourceTexture* GetBaseTexture() override; // slot 037  retail: sub_14152db70

    // flat union member was: const BSBloodSplatterShaderProperty_vtbl* vtbl; // classhdr: vtable access

    NiSourceTexture* bloodTextures[3];        // 88  NiPointer<NiSourceTexture> [kTotal]
    int32_t textureClampMode;                 // A0  std::int32_t
    unsigned char _pad_A4[0x4];
    void* alphaSource;                        // A8  float*

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSBloodSplatterShaderProperty* Construct_14152d790();           // sub_14152d790
    SKD_METHOD void* Destruct();                        // sub_14152d800
    SKD_METHOD BSBloodSplatterShaderProperty* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14152dab0
    SKD_METHOD void CopyMembers_14152d6f0(BSBloodSplatterShaderProperty* dst /* src: GUESS (high) */, NiCloningProcess* ctx /* src: GUESS (low) */); // sub_14152d6f0
    static SKD_METHOD void SetFadeSourceRecurse(void* apObject__p, long long apfAlphaSource /* name src: FO4_PDB */); // sub_14152d9e0
};

static_assert(sizeof(BSBloodSplatterShaderProperty) == 0xB0, "BSBloodSplatterShaderProperty layout");
static_assert(offsetof(BSBloodSplatterShaderProperty, _refCount) == 0x08, "BSBloodSplatterShaderProperty layout");
static_assert(offsetof(BSBloodSplatterShaderProperty, unk0C) == 0x0C, "BSBloodSplatterShaderProperty layout");
static_assert(offsetof(BSBloodSplatterShaderProperty, name) == 0x10, "BSBloodSplatterShaderProperty layout");
static_assert(offsetof(BSBloodSplatterShaderProperty, controllers) == 0x18, "BSBloodSplatterShaderProperty layout");
static_assert(offsetof(BSBloodSplatterShaderProperty, extra) == 0x20, "BSBloodSplatterShaderProperty layout");
static_assert(offsetof(BSBloodSplatterShaderProperty, extraDataSize) == 0x28, "BSBloodSplatterShaderProperty layout");
static_assert(offsetof(BSBloodSplatterShaderProperty, maxSize) == 0x2A, "BSBloodSplatterShaderProperty layout");
static_assert(offsetof(BSBloodSplatterShaderProperty, pad2C) == 0x2C, "BSBloodSplatterShaderProperty layout");
static_assert(offsetof(BSBloodSplatterShaderProperty, alpha) == 0x30, "BSBloodSplatterShaderProperty layout");
static_assert(offsetof(BSBloodSplatterShaderProperty, lastRenderPassState) == 0x34, "BSBloodSplatterShaderProperty layout");
static_assert(offsetof(BSBloodSplatterShaderProperty, flags) == 0x38, "BSBloodSplatterShaderProperty layout");
static_assert(offsetof(BSBloodSplatterShaderProperty, renderPassList) == 0x40, "BSBloodSplatterShaderProperty layout");
static_assert(offsetof(BSBloodSplatterShaderProperty, debugRenderPassList) == 0x50, "BSBloodSplatterShaderProperty layout");
static_assert(offsetof(BSBloodSplatterShaderProperty, fadeNode) == 0x60, "BSBloodSplatterShaderProperty layout");
static_assert(offsetof(BSBloodSplatterShaderProperty, effectData) == 0x68, "BSBloodSplatterShaderProperty layout");
static_assert(offsetof(BSBloodSplatterShaderProperty, lightData) == 0x70, "BSBloodSplatterShaderProperty layout");
static_assert(offsetof(BSBloodSplatterShaderProperty, material) == 0x78, "BSBloodSplatterShaderProperty layout");
static_assert(offsetof(BSBloodSplatterShaderProperty, lastAccumulatedFrameCount) == 0x80, "BSBloodSplatterShaderProperty layout");
static_assert(offsetof(BSBloodSplatterShaderProperty, bloodTextures) == 0x88, "BSBloodSplatterShaderProperty layout");
static_assert(offsetof(BSBloodSplatterShaderProperty, textureClampMode) == 0xA0, "BSBloodSplatterShaderProperty layout");
static_assert(offsetof(BSBloodSplatterShaderProperty, alphaSource) == 0xA8, "BSBloodSplatterShaderProperty layout");
