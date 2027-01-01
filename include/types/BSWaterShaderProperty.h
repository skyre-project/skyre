// BSWaterShaderProperty -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSWaterShaderProperty/BSWaterShaderProperty.cpp, src/game/misc/BSWaterShaderProperty/BSWaterShaderProperty_p2.cpp;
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
struct BSRenderPass;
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
struct BSWaterShaderProperty;

struct NiCloningProcess;  // classhdr: method type
struct BSWaterShaderProperty_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSWaterShaderProperty* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSWaterShaderProperty* self);
    /* 002 */ void* (*GetRTTI)(BSWaterShaderProperty* self);
    /* 003 */ NiNode* (*AsNode)(BSWaterShaderProperty* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSWaterShaderProperty* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSWaterShaderProperty* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSWaterShaderProperty* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSWaterShaderProperty* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSWaterShaderProperty* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSWaterShaderProperty* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSWaterShaderProperty* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSWaterShaderProperty* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSWaterShaderProperty* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSWaterShaderProperty* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSWaterShaderProperty* self);
    /* 00F */ void* (*AsNiTriShape)(BSWaterShaderProperty* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSWaterShaderProperty* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSWaterShaderProperty* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSWaterShaderProperty* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSWaterShaderProperty* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSWaterShaderProperty* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSWaterShaderProperty* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSWaterShaderProperty* self);
    /* 017 */ NiObject* (*CreateClone)(BSWaterShaderProperty* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSWaterShaderProperty* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSWaterShaderProperty* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSWaterShaderProperty* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSWaterShaderProperty* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSWaterShaderProperty* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSWaterShaderProperty* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSWaterShaderProperty* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSWaterShaderProperty* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSWaterShaderProperty* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSWaterShaderProperty* self);
    /* 022 */ void* (*GetGroup)(BSWaterShaderProperty* self);
    /* 023 */ void (*SetGroup)(BSWaterShaderProperty* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSWaterShaderProperty* self);
    /* 025 */ void* GetType;
    /* 026 */ void (*Update)(BSWaterShaderProperty* self, float time);
    /* 027 */ bool (*SetupGeometry)(BSWaterShaderProperty* self, BSGeometry* geometry);
    /* 028 */ bool (*FinishSetupGeometry)(BSWaterShaderProperty* self, BSGeometry* geometry);
    /* 029 */ void (*SetLightState)(BSWaterShaderProperty* self, int32_t lightIndex);
    /* 02A */ void* (*GetRenderPasses)(BSWaterShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02B */ void* (*GetRenderPasses_ShadowMapOrMask)(BSWaterShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02C */ void* (*GetRenderPasses_LocalMap)(BSWaterShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02D */ void* (*GetRenderPasses_Occlusion)(BSWaterShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02E */ int32_t (*GetNumberofPasses)(BSWaterShaderProperty* self, BSGeometry* geometry);
    /* 02F */ void* (*GetRenderDepthPass)(BSWaterShaderProperty* self, BSGeometry* geometry);
    /* 030 */ bool (*CanMerge)(BSWaterShaderProperty* self, BSShaderProperty* other);
    /* 031 */ void (*SetMaterialAlpha)(BSWaterShaderProperty* self, float alpha);
    /* 032 */ float (*QMaterialAlpha)(BSWaterShaderProperty* self);
    /* 033 */ int32_t (*ForEachTexture)(BSWaterShaderProperty* self, void* visitor);
    /* 034 */ void (*DoClearRenderPasses)(BSWaterShaderProperty* self);
    /* 035 */ int32_t (*QShader)(BSWaterShaderProperty* self);
    /* 036 */ void (*ClarifyShader)(BSWaterShaderProperty* self, BSGeometry* geometry, bool a3, bool a4);
    /* 037 */ NiSourceTexture* (*GetBaseTexture)(BSWaterShaderProperty* self);
    /* 038 */ void* (*GetWaterFogPassList)(BSWaterShaderProperty* self, BSGeometry* geometry);
    /* 039 */ bool (*AcceptsEffectData)(BSWaterShaderProperty* self);
    /* 03A */ void (*PrecacheTextures)(BSWaterShaderProperty* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ void* Unk_3C;
    /* 03D */ uint32_t (*DetermineUtilityShaderDecl)(BSWaterShaderProperty* self);
    /* 03E */ void* GetMaterialType;
};
static_assert(sizeof(BSWaterShaderProperty_vtbl) == 0x1F8, "BSWaterShaderProperty vtable");

struct BSWaterShaderProperty : public BSShaderProperty {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSWaterShaderProperty();            // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14152d570
    virtual __declspec(noinline) NiObject* CreateClone(NiCloningProcess* arCloneData /* name src: FO4_PDB */) override; // slot 017  sub_14152c0b0
    virtual __declspec(noinline) void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  sub_14152c280
    virtual SKD_METHOD void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  sub_14152c370
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_14152c400
    virtual SKD_METHOD void SaveBinary(NiStream* stream) override; // slot 01B  sub_14152c410
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_14152c470
    virtual void PostLinkObject(NiStream* stream) override; // slot 01E  retail: sub_14152c520
    virtual SKD_METHOD void* GetRenderPasses(BSGeometry* geometry /* src: COMMONLIB (vtable slot 0x2a a_geometry) */, uint32_t renderMode /* src: GUESS (medium) */, BSShaderAccumulator* accumulator /* src: COMMONLIB (vtable slot 0x2a a_accumulator) */) override; // slot 02A  sub_14152c700
    virtual SKD_METHOD void* GetRenderPasses_LocalMap(BSGeometry* geometry /* src: GUESS (medium) */, uint32_t renderMode, BSShaderAccumulator* accumulator) override; // slot 02C  sub_14152cd00
    virtual SKD_METHOD int ForEachTexture(void* arVisitor /* name src: FO4_PDB */) override; // slot 033  sub_14152ce50
    virtual SKD_METHOD void DoClearRenderPasses() override; // slot 034  sub_14152d190
    virtual int32_t QShader() override;                 // slot 035  retail: sub_14152c6f0
    virtual void GetMaterialType() override;            // slot 03E  retail: sub_14152d560

    // flat union member was: const BSWaterShaderProperty_vtbl* vtbl;       // classhdr: vtable access

    uint32_t waterFlags;                      // 88  REX::TEnumSet<WaterFlag, std::uint32_t>
    uint32_t stencilMask;                     // 8C  std::uint32_t  // src: FO4_PDB +0x8C (old: unk8C)
    int32_t cellX;                            // 90  std::int32_t
    int32_t cellY;                            // 94  std::int32_t
    int32_t flowX;                            // 98  std::int32_t
    int32_t flowY;                            // 9C  std::int32_t
    clib::NiPlane plane;                      // A0  NiPlane
    void* unkB0;                              // B0
    uint8_t unkB8;                            // B8  std::uint8_t
    uint8_t padB9;                            // B9  std::uint8_t
    uint16_t padBA;                           // BA  std::uint16_t
    uint16_t padBC;                           // BC  std::uint16_t
    unsigned char _pad_BE[0x2];
    BSRenderPass* renderPass;                 // C0  // src: GUESS (confidence: medium) +0xC0 (old: unkC0)
    clib::BV_BSWaterShaderProperty_simpleRenderPassList simpleRenderPassList; // C8  RenderPassArray (view: our accesses)
    clib::BSTArray<void*> lightDataLightList; // D8  BSTArray<void*>  // src: FO4_PDB (confidence: high) BSWaterShaderProperty::kLightData.lLightList (array built with the heap allocator inside the light data in both constructors)
    int32_t unkF0;                            // F0  std::int32_t
    uint32_t unkF4;                           // F4  std::uint32_t
    uint8_t unkF8;                            // F8  std::uint8_t
    uint8_t padF9;                            // F9  std::uint8_t
    uint16_t padFA;                           // FA  std::uint16_t
    uint16_t padFC;                           // FC  std::uint16_t
    unsigned char _pad_FE[0x2];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSWaterShaderProperty* Construct_14152c530();           // sub_14152c530
    SKD_METHOD void** Destruct();                       // sub_14152c600
    SKD_METHOD BSWaterShaderProperty* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_14152d450
    SKD_METHOD BSRenderPass* GetOrCreateRenderPass(BSTriShape* ctx /* src: GUESS (low) */); // sub_14152cec0
    SKD_METHOD BSRenderPass* GetOrCreateRenderPass_14152cfb0(BSTriShape* shaderInput /* src: GUESS (low) */); // sub_14152cfb0
    SKD_METHOD void* GetSimpleRenderPassArray(BSGeometry* obj);   // sub_14152d0a0
    SKD_METHOD __int64 CopyMembers_14152c1d0(BSWaterShaderProperty* dst /* src: GUESS (medium) copy target */, NiCloningProcess* cloneProcess /* src: GUESS (low) forwarded to base copy */); // sub_14152c1d0
    static __declspec(noinline) BSWaterShaderProperty* CreateObject(); // sub_14152c480
    static __declspec(noinline) BSWaterShaderProperty* Create();  // sub_14152d3c0
    SKD_METHOD char* GetEmbeddedData();                 // sub_14152cde0
    SKD_METHOD long long PrecacheVariantKeys();         // sub_14152d1e0
};

static_assert(sizeof(BSWaterShaderProperty) == 0x100, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, _refCount) == 0x08, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, unk0C) == 0x0C, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, name) == 0x10, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, controllers) == 0x18, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, extra) == 0x20, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, extraDataSize) == 0x28, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, maxSize) == 0x2A, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, pad2C) == 0x2C, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, alpha) == 0x30, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, lastRenderPassState) == 0x34, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, flags) == 0x38, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, renderPassList) == 0x40, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, debugRenderPassList) == 0x50, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, fadeNode) == 0x60, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, effectData) == 0x68, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, lightData) == 0x70, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, material) == 0x78, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, lastAccumulatedFrameCount) == 0x80, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, waterFlags) == 0x88, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, stencilMask) == 0x8C, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, cellX) == 0x90, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, cellY) == 0x94, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, flowX) == 0x98, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, flowY) == 0x9C, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, plane) == 0xA0, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, unkB0) == 0xB0, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, unkB8) == 0xB8, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, padB9) == 0xB9, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, padBA) == 0xBA, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, padBC) == 0xBC, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, renderPass) == 0xC0, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, simpleRenderPassList) == 0xC8, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, lightDataLightList) == 0xD8, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, unkF0) == 0xF0, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, unkF4) == 0xF4, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, unkF8) == 0xF8, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, padF9) == 0xF9, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, padFA) == 0xFA, "BSWaterShaderProperty layout");
static_assert(offsetof(BSWaterShaderProperty, padFC) == 0xFC, "BSWaterShaderProperty layout");
