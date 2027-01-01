// BSSkyShaderProperty -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSSkyShaderProperty/BSSkyShaderProperty.cpp;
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
struct BSSkyShaderProperty;

struct NiCloningProcess;  // classhdr: method type
struct BSSkyShaderProperty_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSSkyShaderProperty* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSSkyShaderProperty* self);
    /* 002 */ void* (*GetRTTI)(BSSkyShaderProperty* self);
    /* 003 */ NiNode* (*AsNode)(BSSkyShaderProperty* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSSkyShaderProperty* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSSkyShaderProperty* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSSkyShaderProperty* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSSkyShaderProperty* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSSkyShaderProperty* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSSkyShaderProperty* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSSkyShaderProperty* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSSkyShaderProperty* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSSkyShaderProperty* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSSkyShaderProperty* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSSkyShaderProperty* self);
    /* 00F */ void* (*AsNiTriShape)(BSSkyShaderProperty* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSSkyShaderProperty* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSSkyShaderProperty* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSSkyShaderProperty* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSSkyShaderProperty* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSSkyShaderProperty* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSSkyShaderProperty* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSSkyShaderProperty* self);
    /* 017 */ NiObject* (*CreateClone)(BSSkyShaderProperty* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSSkyShaderProperty* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSSkyShaderProperty* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSSkyShaderProperty* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSSkyShaderProperty* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSSkyShaderProperty* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSSkyShaderProperty* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSSkyShaderProperty* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSSkyShaderProperty* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSSkyShaderProperty* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSSkyShaderProperty* self);
    /* 022 */ void* (*GetGroup)(BSSkyShaderProperty* self);
    /* 023 */ void (*SetGroup)(BSSkyShaderProperty* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSSkyShaderProperty* self);
    /* 025 */ void* GetType;
    /* 026 */ void (*Update)(BSSkyShaderProperty* self, float time);
    /* 027 */ bool (*SetupGeometry)(BSSkyShaderProperty* self, BSGeometry* geometry);
    /* 028 */ bool (*FinishSetupGeometry)(BSSkyShaderProperty* self, BSGeometry* geometry);
    /* 029 */ void (*SetLightState)(BSSkyShaderProperty* self, int32_t lightIndex);
    /* 02A */ void* (*GetRenderPasses)(BSSkyShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02B */ void* (*GetRenderPasses_ShadowMapOrMask)(BSSkyShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02C */ void* (*GetRenderPasses_LocalMap)(BSSkyShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02D */ void* (*GetRenderPasses_Occlusion)(BSSkyShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02E */ int32_t (*GetNumberofPasses)(BSSkyShaderProperty* self, BSGeometry* geometry);
    /* 02F */ void* (*GetRenderDepthPass)(BSSkyShaderProperty* self, BSGeometry* geometry);
    /* 030 */ bool (*CanMerge)(BSSkyShaderProperty* self, BSShaderProperty* other);
    /* 031 */ void (*SetMaterialAlpha)(BSSkyShaderProperty* self, float alpha);
    /* 032 */ float (*QMaterialAlpha)(BSSkyShaderProperty* self);
    /* 033 */ int32_t (*ForEachTexture)(BSSkyShaderProperty* self, void* visitor);
    /* 034 */ void (*DoClearRenderPasses)(BSSkyShaderProperty* self);
    /* 035 */ int32_t (*QShader)(BSSkyShaderProperty* self);
    /* 036 */ void (*ClarifyShader)(BSSkyShaderProperty* self, BSGeometry* geometry, bool a3, bool a4);
    /* 037 */ NiSourceTexture* (*GetBaseTexture)(BSSkyShaderProperty* self);
    /* 038 */ void* (*GetWaterFogPassList)(BSSkyShaderProperty* self, BSGeometry* geometry);
    /* 039 */ bool (*AcceptsEffectData)(BSSkyShaderProperty* self);
    /* 03A */ void (*PrecacheTextures)(BSSkyShaderProperty* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ void* Unk_3C;
    /* 03D */ uint32_t (*DetermineUtilityShaderDecl)(BSSkyShaderProperty* self);
    /* 03E */ void* GetMaterialType;
};
static_assert(sizeof(BSSkyShaderProperty_vtbl) == 0x1F8, "BSSkyShaderProperty vtable");

struct Struct_1414e72d0;  // classhdr: method type
struct BSSkyShaderProperty : public BSShaderProperty {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSSkyShaderProperty();              // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_141553940
    virtual SKD_METHOD NiObject* CreateClone(NiCloningProcess* cloning__p /* src: GUESS (medium) */) override; // slot 017  sub_141552f50
    virtual SKD_METHOD void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  sub_1415530f0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_1415531c0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_1415531d0
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_1415531e0
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_141553250
    virtual SKD_METHOD void PostLinkObject(NiStream* stream) override; // slot 01E  sub_141553300
    virtual SKD_METHOD void* GetRenderPasses(BSGeometry* geometry /* src: GUESS (high) */, uint32_t geometryType /* src: GUESS (medium) */, BSShaderAccumulator* accumulator) override; // slot 02A  sub_141553550
    virtual SKD_METHOD int ForEachTexture(void* arVisitor /* name src: FO4_PDB */) override; // slot 033  sub_141553750
    virtual int32_t QShader() override;                 // slot 035  retail: sub_141553540
    virtual SKD_METHOD NiSourceTexture* GetBaseTexture() override; // slot 037  sub_141553930

    // flat union member was: const BSSkyShaderProperty_vtbl* vtbl;         // classhdr: vtable access

    clib::NiColorA kBlendColor;               // 88  RE::NiColorA
    NiSourceTexture* pBaseTexture;            // 98  RE::NiSourceTexture*
    NiSourceTexture* pBlendTexture;           // A0  RE::NiSourceTexture*
    uint8_t unk0A8[16];                       // A8  std::uint8_t [0x10]
    float fBlendValue;                        // B8
    uint16_t usCloudLayer;                    // BC  std::uint16_t
    bool bFadeSecondTexture;                  // BE
    unsigned char _pad_BF[0x1];
    uint32_t uiSkyObjectType;                 // C0  REX::TEnumSet<SkyObject, std::uint32_t>  src: COMMONLIB
    unsigned char _pad_C4[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSSkyShaderProperty* Construct_141553390();           // sub_141553390
    SKD_METHOD void** Destruct();                       // sub_141553470
    SKD_METHOD BSSkyShaderProperty* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_141553840
    SKD_METHOD long long CopyMembers_141553050(Struct_1414e72d0* pDest /* name src: FO4_PDB */, NiCloningProcess* arCloneData /* name src: FO4_PDB */); // sub_141553050
    static __declspec(noinline) BSSkyShaderProperty* CreateObject(); // sub_141553260
    static __declspec(noinline) BSSkyShaderProperty* Create();    // sub_1415537b0
    SKD_METHOD void SetTexture(unsigned slotIndex /* src: GUESS (medium) */, NiSourceTexture* texture /* src: GUESS (medium) */); // sub_14041a070
};

static_assert(sizeof(BSSkyShaderProperty) == 0xC8, "BSSkyShaderProperty layout");
static_assert(offsetof(BSSkyShaderProperty, _refCount) == 0x08, "BSSkyShaderProperty layout");
static_assert(offsetof(BSSkyShaderProperty, unk0C) == 0x0C, "BSSkyShaderProperty layout");
static_assert(offsetof(BSSkyShaderProperty, name) == 0x10, "BSSkyShaderProperty layout");
static_assert(offsetof(BSSkyShaderProperty, controllers) == 0x18, "BSSkyShaderProperty layout");
static_assert(offsetof(BSSkyShaderProperty, extra) == 0x20, "BSSkyShaderProperty layout");
static_assert(offsetof(BSSkyShaderProperty, extraDataSize) == 0x28, "BSSkyShaderProperty layout");
static_assert(offsetof(BSSkyShaderProperty, maxSize) == 0x2A, "BSSkyShaderProperty layout");
static_assert(offsetof(BSSkyShaderProperty, pad2C) == 0x2C, "BSSkyShaderProperty layout");
static_assert(offsetof(BSSkyShaderProperty, alpha) == 0x30, "BSSkyShaderProperty layout");
static_assert(offsetof(BSSkyShaderProperty, lastRenderPassState) == 0x34, "BSSkyShaderProperty layout");
static_assert(offsetof(BSSkyShaderProperty, flags) == 0x38, "BSSkyShaderProperty layout");
static_assert(offsetof(BSSkyShaderProperty, renderPassList) == 0x40, "BSSkyShaderProperty layout");
static_assert(offsetof(BSSkyShaderProperty, debugRenderPassList) == 0x50, "BSSkyShaderProperty layout");
static_assert(offsetof(BSSkyShaderProperty, fadeNode) == 0x60, "BSSkyShaderProperty layout");
static_assert(offsetof(BSSkyShaderProperty, effectData) == 0x68, "BSSkyShaderProperty layout");
static_assert(offsetof(BSSkyShaderProperty, lightData) == 0x70, "BSSkyShaderProperty layout");
static_assert(offsetof(BSSkyShaderProperty, material) == 0x78, "BSSkyShaderProperty layout");
static_assert(offsetof(BSSkyShaderProperty, lastAccumulatedFrameCount) == 0x80, "BSSkyShaderProperty layout");
static_assert(offsetof(BSSkyShaderProperty, kBlendColor) == 0x88, "BSSkyShaderProperty layout");
static_assert(offsetof(BSSkyShaderProperty, pBaseTexture) == 0x98, "BSSkyShaderProperty layout");
static_assert(offsetof(BSSkyShaderProperty, pBlendTexture) == 0xA0, "BSSkyShaderProperty layout");
static_assert(offsetof(BSSkyShaderProperty, unk0A8) == 0xA8, "BSSkyShaderProperty layout");
static_assert(offsetof(BSSkyShaderProperty, fBlendValue) == 0xB8, "BSSkyShaderProperty layout");
static_assert(offsetof(BSSkyShaderProperty, usCloudLayer) == 0xBC, "BSSkyShaderProperty layout");
static_assert(offsetof(BSSkyShaderProperty, bFadeSecondTexture) == 0xBE, "BSSkyShaderProperty layout");
static_assert(offsetof(BSSkyShaderProperty, uiSkyObjectType) == 0xC0, "BSSkyShaderProperty layout");
