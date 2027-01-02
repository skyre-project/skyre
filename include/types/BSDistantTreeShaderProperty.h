// BSDistantTreeShaderProperty -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSDistantTreeShaderProperty/BSDistantTreeShaderProperty.cpp, src/game/misc/BSDistantTreeShaderProperty/BSDistantTreeShaderProperty_p2.cpp;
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

struct BSRenderPass;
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
struct BSDistantTreeShaderProperty;

struct NiCloningProcess;  // classhdr: method type
struct BSDistantTreeShaderProperty_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSDistantTreeShaderProperty* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSDistantTreeShaderProperty* self);
    /* 002 */ void* (*GetRTTI)(BSDistantTreeShaderProperty* self);
    /* 003 */ NiNode* (*AsNode)(BSDistantTreeShaderProperty* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSDistantTreeShaderProperty* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSDistantTreeShaderProperty* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSDistantTreeShaderProperty* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSDistantTreeShaderProperty* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSDistantTreeShaderProperty* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSDistantTreeShaderProperty* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSDistantTreeShaderProperty* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSDistantTreeShaderProperty* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSDistantTreeShaderProperty* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSDistantTreeShaderProperty* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSDistantTreeShaderProperty* self);
    /* 00F */ void* (*AsNiTriShape)(BSDistantTreeShaderProperty* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSDistantTreeShaderProperty* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSDistantTreeShaderProperty* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSDistantTreeShaderProperty* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSDistantTreeShaderProperty* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSDistantTreeShaderProperty* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSDistantTreeShaderProperty* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSDistantTreeShaderProperty* self);
    /* 017 */ NiObject* (*CreateClone)(BSDistantTreeShaderProperty* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSDistantTreeShaderProperty* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSDistantTreeShaderProperty* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSDistantTreeShaderProperty* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSDistantTreeShaderProperty* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSDistantTreeShaderProperty* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSDistantTreeShaderProperty* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSDistantTreeShaderProperty* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSDistantTreeShaderProperty* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSDistantTreeShaderProperty* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSDistantTreeShaderProperty* self);
    /* 022 */ void* (*GetGroup)(BSDistantTreeShaderProperty* self);
    /* 023 */ void (*SetGroup)(BSDistantTreeShaderProperty* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSDistantTreeShaderProperty* self);
    /* 025 */ void* GetType;
    /* 026 */ void (*Update)(BSDistantTreeShaderProperty* self, float time);
    /* 027 */ bool (*SetupGeometry)(BSDistantTreeShaderProperty* self, BSGeometry* geometry);
    /* 028 */ bool (*FinishSetupGeometry)(BSDistantTreeShaderProperty* self, BSGeometry* geometry);
    /* 029 */ void (*SetLightState)(BSDistantTreeShaderProperty* self, int32_t lightIndex);
    /* 02A */ void* (*GetRenderPasses)(BSDistantTreeShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02B */ void* (*GetRenderPasses_ShadowMapOrMask)(BSDistantTreeShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02C */ void* (*GetRenderPasses_LocalMap)(BSDistantTreeShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02D */ void* (*GetRenderPasses_Occlusion)(BSDistantTreeShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02E */ int32_t (*GetNumberofPasses)(BSDistantTreeShaderProperty* self, BSGeometry* geometry);
    /* 02F */ void* (*GetRenderDepthPass)(BSDistantTreeShaderProperty* self, BSGeometry* geometry);
    /* 030 */ bool (*CanMerge)(BSDistantTreeShaderProperty* self, BSShaderProperty* other);
    /* 031 */ void (*SetMaterialAlpha)(BSDistantTreeShaderProperty* self, float alpha);
    /* 032 */ float (*QMaterialAlpha)(BSDistantTreeShaderProperty* self);
    /* 033 */ int32_t (*ForEachTexture)(BSDistantTreeShaderProperty* self, void* visitor);
    /* 034 */ void (*DoClearRenderPasses)(BSDistantTreeShaderProperty* self);
    /* 035 */ int32_t (*QShader)(BSDistantTreeShaderProperty* self);
    /* 036 */ void (*ClarifyShader)(BSDistantTreeShaderProperty* self, BSGeometry* geometry, bool a3, bool a4);
    /* 037 */ NiSourceTexture* (*GetBaseTexture)(BSDistantTreeShaderProperty* self);
    /* 038 */ void* (*GetWaterFogPassList)(BSDistantTreeShaderProperty* self, BSGeometry* geometry);
    /* 039 */ bool (*AcceptsEffectData)(BSDistantTreeShaderProperty* self);
    /* 03A */ void (*PrecacheTextures)(BSDistantTreeShaderProperty* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ void* Unk_3C;
    /* 03D */ uint32_t (*DetermineUtilityShaderDecl)(BSDistantTreeShaderProperty* self);
    /* 03E */ void* GetMaterialType;
};
static_assert(sizeof(BSDistantTreeShaderProperty_vtbl) == 0x1F8, "BSDistantTreeShaderProperty vtable");

struct BSDistantTreeShaderProperty : public BSShaderProperty {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSDistantTreeShaderProperty();      // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_141558ec0
    virtual SKD_METHOD NiObject* CreateClone(NiCloningProcess* arCloneData /* name src: FO4_PDB */) override; // slot 017  sub_1415588b0
    virtual bool SetupGeometry(BSGeometry* geometry) override; // slot 027  retail: sub_141558cb0
    virtual SKD_METHOD void* GetRenderPasses(BSGeometry* geometry /* src: GUESS (high) */, uint32_t renderMode /* src: GUESS (medium) */, BSShaderAccumulator* accumulator) override; // slot 02A  sub_141558cc0
    virtual void* GetRenderPasses_ShadowMapOrMask(BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator) override; // slot 02B  retail: sub_141558dc0
    virtual SKD_METHOD void* GetRenderDepthPass(BSGeometry* geometry /* src: GUESS (high) */) override; // slot 02F  sub_141558dd0
    virtual SKD_METHOD int ForEachTexture(void* arVisitor /* name src: FO4_PDB */) override; // slot 033  sub_141558e20
    virtual int32_t QShader() override;                 // slot 035  retail: sub_141558ca0
    virtual NiSourceTexture* GetBaseTexture() override; // slot 037  retail: sub_141558eb0

    // flat union member was: const BSDistantTreeShaderProperty_vtbl* vtbl; // classhdr: vtable access

    uint32_t instanceCount;                   // 88  std::uint32_t
    uint32_t unk8C;                           // 8C  std::uint32_t
    uint64_t instancesA;                      // 90  std::uint64_t  // src: FNV_XBOX_PDB
    BSRenderPass* depthRenderPass;            // 98  // src: FO4_PDB (confidence: high) BSDistantTreeShaderProperty::pDepthRenderPass (depth pass made once and cached by GetRenderDepthPass in both games)  // type src: FO4_PDB
    uint64_t depthRenderPassList;             // A0  std::uint64_t  // src: GUESS (confidence: medium) (pass list for modes 0xC to 0xF, using the depth pass technique)
    uint64_t unkA8;                           // A8  std::uint64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSDistantTreeShaderProperty* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_141558e70
    SKD_METHOD BSDistantTreeShaderProperty* Construct_141558a80();           // sub_141558a80
    SKD_METHOD void** Destruct();                       // sub_141558b40
    SKD_METHOD void* GetRenderPasses_ShadowMapOrMask_141558dc0(void* b, unsigned int c, void* d); // sub_141558dc0
    SKD_METHOD long long CopyMembers_141558a10(BSDistantTreeShaderProperty* pDest /* name src: FO4_PDB */, NiCloningProcess* arCloneData /* name src: FO4_PDB */); // sub_141558a10
    SKD_METHOD unsigned long long GetBaseTexture_141558eb0(); // sub_141558eb0
};

static_assert(sizeof(BSDistantTreeShaderProperty) == 0xB0, "BSDistantTreeShaderProperty layout");
static_assert(offsetof(BSDistantTreeShaderProperty, _refCount) == 0x08, "BSDistantTreeShaderProperty layout");
static_assert(offsetof(BSDistantTreeShaderProperty, unk0C) == 0x0C, "BSDistantTreeShaderProperty layout");
static_assert(offsetof(BSDistantTreeShaderProperty, name) == 0x10, "BSDistantTreeShaderProperty layout");
static_assert(offsetof(BSDistantTreeShaderProperty, controllers) == 0x18, "BSDistantTreeShaderProperty layout");
static_assert(offsetof(BSDistantTreeShaderProperty, extra) == 0x20, "BSDistantTreeShaderProperty layout");
static_assert(offsetof(BSDistantTreeShaderProperty, extraDataSize) == 0x28, "BSDistantTreeShaderProperty layout");
static_assert(offsetof(BSDistantTreeShaderProperty, maxSize) == 0x2A, "BSDistantTreeShaderProperty layout");
static_assert(offsetof(BSDistantTreeShaderProperty, pad2C) == 0x2C, "BSDistantTreeShaderProperty layout");
static_assert(offsetof(BSDistantTreeShaderProperty, alpha) == 0x30, "BSDistantTreeShaderProperty layout");
static_assert(offsetof(BSDistantTreeShaderProperty, lastRenderPassState) == 0x34, "BSDistantTreeShaderProperty layout");
static_assert(offsetof(BSDistantTreeShaderProperty, flags) == 0x38, "BSDistantTreeShaderProperty layout");
static_assert(offsetof(BSDistantTreeShaderProperty, renderPassList) == 0x40, "BSDistantTreeShaderProperty layout");
static_assert(offsetof(BSDistantTreeShaderProperty, debugRenderPassList) == 0x50, "BSDistantTreeShaderProperty layout");
static_assert(offsetof(BSDistantTreeShaderProperty, fadeNode) == 0x60, "BSDistantTreeShaderProperty layout");
static_assert(offsetof(BSDistantTreeShaderProperty, effectData) == 0x68, "BSDistantTreeShaderProperty layout");
static_assert(offsetof(BSDistantTreeShaderProperty, lightData) == 0x70, "BSDistantTreeShaderProperty layout");
static_assert(offsetof(BSDistantTreeShaderProperty, material) == 0x78, "BSDistantTreeShaderProperty layout");
static_assert(offsetof(BSDistantTreeShaderProperty, lastAccumulatedFrameCount) == 0x80, "BSDistantTreeShaderProperty layout");
static_assert(offsetof(BSDistantTreeShaderProperty, instanceCount) == 0x88, "BSDistantTreeShaderProperty layout");
static_assert(offsetof(BSDistantTreeShaderProperty, unk8C) == 0x8C, "BSDistantTreeShaderProperty layout");
static_assert(offsetof(BSDistantTreeShaderProperty, instancesA) == 0x90, "BSDistantTreeShaderProperty layout");
static_assert(offsetof(BSDistantTreeShaderProperty, depthRenderPass) == 0x98, "BSDistantTreeShaderProperty layout");
static_assert(offsetof(BSDistantTreeShaderProperty, depthRenderPassList) == 0xA0, "BSDistantTreeShaderProperty layout");
static_assert(offsetof(BSDistantTreeShaderProperty, unkA8) == 0xA8, "BSDistantTreeShaderProperty layout");
