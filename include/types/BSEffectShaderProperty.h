// BSEffectShaderProperty -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSEffectShaderProperty/BSEffectShaderProperty.cpp, src/game/misc/BSEffectShaderProperty/BSEffectShaderProperty_p2.cpp, src/game/misc/BSEffectShaderProperty/BSEffectShaderProperty_p3.cpp;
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
struct BSEffectShaderProperty;

struct NiCloningProcess;  // classhdr: method type
struct BSEffectShaderProperty_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSEffectShaderProperty* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSEffectShaderProperty* self);
    /* 002 */ void* (*GetRTTI)(BSEffectShaderProperty* self);
    /* 003 */ NiNode* (*AsNode)(BSEffectShaderProperty* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSEffectShaderProperty* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSEffectShaderProperty* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSEffectShaderProperty* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSEffectShaderProperty* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSEffectShaderProperty* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSEffectShaderProperty* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSEffectShaderProperty* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSEffectShaderProperty* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSEffectShaderProperty* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSEffectShaderProperty* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSEffectShaderProperty* self);
    /* 00F */ void* (*AsNiTriShape)(BSEffectShaderProperty* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSEffectShaderProperty* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSEffectShaderProperty* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSEffectShaderProperty* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSEffectShaderProperty* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSEffectShaderProperty* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSEffectShaderProperty* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSEffectShaderProperty* self);
    /* 017 */ NiObject* (*CreateClone)(BSEffectShaderProperty* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSEffectShaderProperty* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSEffectShaderProperty* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSEffectShaderProperty* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSEffectShaderProperty* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSEffectShaderProperty* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSEffectShaderProperty* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSEffectShaderProperty* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSEffectShaderProperty* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSEffectShaderProperty* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSEffectShaderProperty* self);
    /* 022 */ void* (*GetGroup)(BSEffectShaderProperty* self);
    /* 023 */ void (*SetGroup)(BSEffectShaderProperty* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSEffectShaderProperty* self);
    /* 025 */ void* GetType;
    /* 026 */ void (*Update)(BSEffectShaderProperty* self, float time);
    /* 027 */ bool (*SetupGeometry)(BSEffectShaderProperty* self, BSGeometry* geometry);
    /* 028 */ bool (*FinishSetupGeometry)(BSEffectShaderProperty* self, BSGeometry* geometry);
    /* 029 */ void (*SetLightState)(BSEffectShaderProperty* self, int32_t lightIndex);
    /* 02A */ void* (*GetRenderPasses)(BSEffectShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02B */ void* (*GetRenderPasses_ShadowMapOrMask)(BSEffectShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02C */ void* (*GetRenderPasses_LocalMap)(BSEffectShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02D */ void* (*GetRenderPasses_Occlusion)(BSEffectShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02E */ int32_t (*GetNumberofPasses)(BSEffectShaderProperty* self, BSGeometry* geometry);
    /* 02F */ void* (*GetRenderDepthPass)(BSEffectShaderProperty* self, BSGeometry* geometry);
    /* 030 */ bool (*CanMerge)(BSEffectShaderProperty* self, BSShaderProperty* other);
    /* 031 */ void (*SetMaterialAlpha)(BSEffectShaderProperty* self, float alpha);
    /* 032 */ float (*QMaterialAlpha)(BSEffectShaderProperty* self);
    /* 033 */ int32_t (*ForEachTexture)(BSEffectShaderProperty* self, void* visitor);
    /* 034 */ void (*DoClearRenderPasses)(BSEffectShaderProperty* self);
    /* 035 */ int32_t (*QShader)(BSEffectShaderProperty* self);
    /* 036 */ void (*ClarifyShader)(BSEffectShaderProperty* self, BSGeometry* geometry, bool a3, bool a4);
    /* 037 */ NiSourceTexture* (*GetBaseTexture)(BSEffectShaderProperty* self);
    /* 038 */ void* (*GetWaterFogPassList)(BSEffectShaderProperty* self, BSGeometry* geometry);
    /* 039 */ bool (*AcceptsEffectData)(BSEffectShaderProperty* self);
    /* 03A */ void (*PrecacheTextures)(BSEffectShaderProperty* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ void* Unk_3C;
    /* 03D */ uint32_t (*DetermineUtilityShaderDecl)(BSEffectShaderProperty* self);
    /* 03E */ void* GetMaterialType;
};
static_assert(sizeof(BSEffectShaderProperty_vtbl) == 0x1F8, "BSEffectShaderProperty vtable");

struct NiAlphaProperty;  // classhdr: method type
struct BSEffectShaderProperty : public BSShaderProperty {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSEffectShaderProperty();           // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14152adc0
    virtual SKD_METHOD NiObject* CreateClone(NiCloningProcess* cloning) override; // slot 017  sub_141529260
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_141529450
    virtual SKD_METHOD void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  sub_1415295f0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_141529780
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_141529790
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_1415298f0
    virtual SKD_METHOD void PostLinkObject(NiStream* stream) override; // slot 01E  sub_1415299a0
    virtual bool SetupGeometry(BSGeometry* geometry) override; // slot 027  retail: sub_141529b40
    virtual SKD_METHOD void* GetRenderPasses(BSGeometry* geometry /* src: GUESS (high) */, uint32_t renderMode /* src: GUESS (high) */, BSShaderAccumulator* accumulator) override; // slot 02A  sub_141529cb0
    virtual void* GetRenderPasses_ShadowMapOrMask(BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator) override; // slot 02B  retail: sub_14152a0a0
    virtual SKD_METHOD void SetMaterialAlpha(float value /* src: GUESS (medium) */) override; // slot 031  sub_14152adf0
    virtual float QMaterialAlpha() override;            // slot 032  retail: sub_14152ade0
    virtual SKD_METHOD int ForEachTexture(void* arVisitor /* name src: FO4_PDB */) override; // slot 033  sub_14152a210
    virtual int32_t QShader() override;                 // slot 035  retail: sub_141529b30
    virtual NiSourceTexture* GetBaseTexture() override; // slot 037  retail: sub_14152ada0
    virtual SKD_METHOD short Unk_3B(void* param2 /* src: GUESS (low) */, void* target /* src: GUESS (medium) */, void* targetB /* src: GUESS (medium) */, int param5 /* src: GUESS (low) */, unsigned long long* renderState /* src: GUESS (low) */, char* geometryData /* src: GUESS (low) */) override; // slot 03B  sub_14152a7d0
    virtual void Unk_3C() override;                     // slot 03C  retail: sub_14152add0
    virtual void GetMaterialType() override;            // slot 03E  retail: sub_14152adb0

    // flat union member was: const BSEffectShaderProperty_vtbl* vtbl;      // classhdr: vtable access

    NiColor* externalEmitColor;               // 88  // src: FO4_PDB (confidence: high) BSEffectShaderProperty::pExternalEmitColor (colour pointer cleared in the constructor before the material is set)
    uint64_t shadowMapRenderPassList;         // 90  std::uint64_t  // src: GUESS (confidence: high) (shadow map pass builder clears it, adds a pass to it and returns it)
    uint64_t unk98;                           // 98  std::uint64_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSEffectShaderProperty* Construct_141529a00();           // sub_141529a00
    SKD_METHOD void** Destruct();                       // sub_141529a80
    SKD_METHOD unsigned int SetupGeometry_141529b40(BSGeometry* geometry); // sub_141529b40
    SKD_METHOD __int64* GetRenderPasses_ShadowMapOrMask(BSGeometry* geometry /* src: GUESS (medium) */, int renderMode /* src: GUESS (high) */);           // sub_14152a0a0
    SKD_METHOD BSEffectShaderProperty* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14152acd0
    SKD_METHOD __int64 CountShaderPermutations();       // sub_14152a620
    static __declspec(noinline) BSEffectShaderProperty* CreateObject(); // sub_141529900
    static SKD_METHOD int SetBaseColorAlphaRecurse(BSFadeNode* self /* src: GUESS (low) */, float value /* src: GUESS (medium) */); // sub_14152a290
    SKD_METHOD uint32_t DetermineTechniqueID(BSGeometry* object /* src: GUESS (low) */, NiAlphaProperty* alphaProp /* src: GUESS (medium) */); // sub_14152a2b0
    SKD_METHOD void* CopyMembers_141529390(BSEffectShaderProperty* dest /* src: GUESS (medium) */, NiCloningProcess* cloningProcess /* src: GUESS (low) */); // sub_141529390
    static __declspec(noinline) BSEffectShaderProperty* Create(); // sub_14152a910
    static SKD_METHOD __int64 SetBaseColorRecurse(__int64 self /* src: GUESS (low) (folder name suggests BSEffectShaderProperty) */, long long value /* src: GUESS (medium) (copied and passed by address) */); // sub_14152a270
    SKD_METHOD unsigned int UpdateMaterialDataRecursive(void* src__p); // sub_14152aa80
};

static_assert(sizeof(BSEffectShaderProperty) == 0xA0, "BSEffectShaderProperty layout");
static_assert(offsetof(BSEffectShaderProperty, _refCount) == 0x08, "BSEffectShaderProperty layout");
static_assert(offsetof(BSEffectShaderProperty, unk0C) == 0x0C, "BSEffectShaderProperty layout");
static_assert(offsetof(BSEffectShaderProperty, name) == 0x10, "BSEffectShaderProperty layout");
static_assert(offsetof(BSEffectShaderProperty, controllers) == 0x18, "BSEffectShaderProperty layout");
static_assert(offsetof(BSEffectShaderProperty, extra) == 0x20, "BSEffectShaderProperty layout");
static_assert(offsetof(BSEffectShaderProperty, extraDataSize) == 0x28, "BSEffectShaderProperty layout");
static_assert(offsetof(BSEffectShaderProperty, maxSize) == 0x2A, "BSEffectShaderProperty layout");
static_assert(offsetof(BSEffectShaderProperty, pad2C) == 0x2C, "BSEffectShaderProperty layout");
static_assert(offsetof(BSEffectShaderProperty, alpha) == 0x30, "BSEffectShaderProperty layout");
static_assert(offsetof(BSEffectShaderProperty, lastRenderPassState) == 0x34, "BSEffectShaderProperty layout");
static_assert(offsetof(BSEffectShaderProperty, flags) == 0x38, "BSEffectShaderProperty layout");
static_assert(offsetof(BSEffectShaderProperty, renderPassList) == 0x40, "BSEffectShaderProperty layout");
static_assert(offsetof(BSEffectShaderProperty, debugRenderPassList) == 0x50, "BSEffectShaderProperty layout");
static_assert(offsetof(BSEffectShaderProperty, fadeNode) == 0x60, "BSEffectShaderProperty layout");
static_assert(offsetof(BSEffectShaderProperty, effectData) == 0x68, "BSEffectShaderProperty layout");
static_assert(offsetof(BSEffectShaderProperty, lightData) == 0x70, "BSEffectShaderProperty layout");
static_assert(offsetof(BSEffectShaderProperty, material) == 0x78, "BSEffectShaderProperty layout");
static_assert(offsetof(BSEffectShaderProperty, lastAccumulatedFrameCount) == 0x80, "BSEffectShaderProperty layout");
static_assert(offsetof(BSEffectShaderProperty, externalEmitColor) == 0x88, "BSEffectShaderProperty layout");
static_assert(offsetof(BSEffectShaderProperty, shadowMapRenderPassList) == 0x90, "BSEffectShaderProperty layout");
static_assert(offsetof(BSEffectShaderProperty, unk98) == 0x98, "BSEffectShaderProperty layout");
