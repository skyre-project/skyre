// BSShaderProperty -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSShaderProperty/BSShaderProperty.cpp, src/engine/bsgraphics/BSShaderProperty/BSShaderProperty_p2.cpp, src/engine/bsgraphics/BSShaderProperty/BSShaderProperty_p3.cpp, src/engine/bsgraphics/BSShaderProperty/BSShaderProperty_p4.cpp;
// keep it in step with the class file.
// REAL BASES: NiShadeProperty at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiShadeProperty=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiShadeProperty.h"

struct BSDynamicTriShape;
struct BSEffectShaderData;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSShaderAccumulator;
struct BSShaderMaterial;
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
struct BSShaderProperty;

struct BSLight;  // classhdr: method type
struct BSTextureSet;  // classhdr: method type
struct BSShaderProperty_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSShaderProperty* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSShaderProperty* self);
    /* 002 */ void* (*GetRTTI)(BSShaderProperty* self);
    /* 003 */ NiNode* (*AsNode)(BSShaderProperty* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSShaderProperty* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSShaderProperty* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSShaderProperty* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSShaderProperty* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSShaderProperty* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSShaderProperty* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSShaderProperty* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSShaderProperty* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSShaderProperty* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSShaderProperty* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSShaderProperty* self);
    /* 00F */ void* (*AsNiTriShape)(BSShaderProperty* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSShaderProperty* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSShaderProperty* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSShaderProperty* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSShaderProperty* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSShaderProperty* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSShaderProperty* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSShaderProperty* self);
    /* 017 */ NiObject* (*CreateClone)(BSShaderProperty* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSShaderProperty* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSShaderProperty* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSShaderProperty* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSShaderProperty* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSShaderProperty* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSShaderProperty* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSShaderProperty* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSShaderProperty* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSShaderProperty* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSShaderProperty* self);
    /* 022 */ void* (*GetGroup)(BSShaderProperty* self);
    /* 023 */ void (*SetGroup)(BSShaderProperty* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSShaderProperty* self);
    /* 025 */ void* GetType;
    /* 026 */ void (*Update)(BSShaderProperty* self, float time);
    /* 027 */ bool (*SetupGeometry)(BSShaderProperty* self, BSGeometry* geometry);
    /* 028 */ bool (*FinishSetupGeometry)(BSShaderProperty* self, BSGeometry* geometry);
    /* 029 */ void (*SetLightState)(BSShaderProperty* self, int32_t lightIndex);
    /* 02A */ void* (*GetRenderPasses)(BSShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02B */ void* (*GetRenderPasses_ShadowMapOrMask)(BSShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02C */ void* (*GetRenderPasses_LocalMap)(BSShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02D */ void* (*GetRenderPasses_Occlusion)(BSShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02E */ int32_t (*GetNumberofPasses)(BSShaderProperty* self, BSGeometry* geometry);
    /* 02F */ void* (*GetRenderDepthPass)(BSShaderProperty* self, BSGeometry* geometry);
    /* 030 */ bool (*CanMerge)(BSShaderProperty* self, BSShaderProperty* other);
    /* 031 */ void (*SetMaterialAlpha)(BSShaderProperty* self, float alpha);
    /* 032 */ float (*QMaterialAlpha)(BSShaderProperty* self);
    /* 033 */ int32_t (*ForEachTexture)(BSShaderProperty* self, void* visitor);
    /* 034 */ void (*DoClearRenderPasses)(BSShaderProperty* self);
    /* 035 */ int32_t (*QShader)(BSShaderProperty* self);
    /* 036 */ void (*ClarifyShader)(BSShaderProperty* self, BSGeometry* geometry, bool a3, bool a4);
    /* 037 */ NiSourceTexture* (*GetBaseTexture)(BSShaderProperty* self);
    /* 038 */ void* (*GetWaterFogPassList)(BSShaderProperty* self, BSGeometry* geometry);
    /* 039 */ bool (*AcceptsEffectData)(BSShaderProperty* self);
    /* 03A */ void (*PrecacheTextures)(BSShaderProperty* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ void* Unk_3C;
    /* 03D */ uint32_t (*DetermineUtilityShaderDecl)(BSShaderProperty* self);
    /* 03E */ void* GetMaterialType;
};
static_assert(sizeof(BSShaderProperty_vtbl) == 0x1F8, "BSShaderProperty vtable");

struct NiAVObject;  // classhdr: method type
struct BSShaderProperty : public NiShadeProperty {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSShaderProperty();                 // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1414e8630
    virtual NiObject* CreateClone(NiCloningProcess* cloning) override; // slot 017  retail: sub_1414e72c0
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_1414e7390
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_1414e7430
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_1414e7440
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_1414e7450
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_1414e74d0
    virtual void PostLinkObject(NiStream* stream) override; // slot 01E  retail: sub_1414e7580
    virtual bool SetupGeometry(BSGeometry* geometry) override; // slot 027  retail: sub_1414e77a0
    virtual SKD_METHOD void SetLightState(int lightIndex /* src: GUESS (medium) */) override; // slot 029  sub_1414e77b0
    virtual void* GetRenderPasses(BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator); // slot 02A
    virtual void* GetRenderPasses_ShadowMapOrMask(BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator); // slot 02B
    virtual void* GetRenderPasses_LocalMap(BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator); // slot 02C
    virtual void* GetRenderPasses_Occlusion(BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator); // slot 02D
    virtual int32_t GetNumberofPasses(BSGeometry* geometry); // slot 02E
    virtual void* GetRenderDepthPass(BSGeometry* geometry); // slot 02F
    virtual SKD_METHOD bool CanMerge(BSShaderProperty* other); // slot 030  sub_1414e7ec0
    virtual void SetMaterialAlpha(float alpha);         // slot 031
    virtual float QMaterialAlpha();                     // slot 032
    virtual int32_t ForEachTexture(void* visitor);      // slot 033
    virtual SKD_METHOD void DoClearRenderPasses();      // slot 034  sub_1414e7fb0
    virtual int32_t QShader();                          // slot 035
    virtual void ClarifyShader(BSGeometry* geometry, bool a3, bool a4); // slot 036
    virtual NiSourceTexture* GetBaseTexture();          // slot 037
    virtual void* GetWaterFogPassList(BSGeometry* geometry); // slot 038
    virtual bool AcceptsEffectData();                   // slot 039
    virtual void PrecacheTextures();                    // slot 03A
    virtual short Unk_3B(void* param2, void* target, void* targetB, int param5, unsigned long long* renderState, char* geometryData); // slot 03B  signature: slot_sigs.csv (sigunify)
    virtual void Unk_3C();                              // slot 03C  signature unknown
    virtual uint32_t DetermineUtilityShaderDecl();      // slot 03D
    virtual void GetMaterialType();                     // slot 03E  signature unknown

    // flat union member was: const BSShaderProperty_vtbl* vtbl;            // classhdr: vtable access

    float alpha;                              // 30
    int32_t lastRenderPassState;              // 34  std::int32_t
    uint64_t flags;                           // 38  REX::TEnumSet<EShaderPropertyFlag, std::uint64_t>
    clib::BSShaderProperty__RenderPassArray renderPassList; // 40  RenderPassArray
    clib::BSShaderProperty__RenderPassArray debugRenderPassList; // 50  RenderPassArray
    BSFadeNode* fadeNode;                     // 60
    BSEffectShaderData* effectData;           // 68  BSTSmartPointer<BSEffectShaderData>
    BSShaderPropertyLightData* lightData;     // 70
    BSShaderMaterial* material;               // 78
    uint32_t lastAccumulatedFrameCount;       // 80  std::uint32_t
    unsigned char _pad_84[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int CopyMembers(char* pDest /* name src: FO4_PDB */, void* arCloneData /* name src: FO4_PDB */); // sub_1414e72d0
    SKD_METHOD __int64 LoadBinary_1414e7390(NiStream* stream /* src: GUESS (high) */); // sub_1414e7390
    SKD_METHOD BSShaderProperty* Construct();           // sub_1414e7590
    SKD_METHOD void* DestroyMembers();                  // sub_1414e7640
    SKD_METHOD long long* GetSilhouetteRenderPass(long long payload /* src: GUESS (low) */); // sub_1414e7dd0
    SKD_METHOD void SetMaterial(BSShaderMaterial* source /* src: GUESS (low) */, bool force); // sub_1414e8000
    SKD_METHOD bool QCanBeAffectedByLight(BSLight* light /* src: GUESS (medium) */); // sub_1414e8350
    SKD_METHOD BSShaderProperty* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1414e8580
    SKD_METHOD void sub_141533280(char* item__p /* src: GUESS (medium) */); // sub_141533280
    SKD_METHOD unsigned int sub_1415336e0();            // sub_1415336e0
    SKD_METHOD long long SetPreRegisteredMaterial(BSShaderMaterial* apMaterial /* name src: FO4_PDB */); // sub_1414e8080
    SKD_METHOD unsigned long long SetFlags(char bit, char on); // sub_1414e7ef0
    SKD_METHOD void SetAlpha(float val /* src: GUESS (medium) */); // sub_1414e7f40
    SKD_METHOD void SetTextureSlot(unsigned int slotIndex /* src: GUESS (medium) */, BSTextureSet* source /* src: GUESS (low) */, float weight /* src: GUESS (medium) */, unsigned char value /* src: GUESS (low) */); // sub_141519810
    SKD_METHOD long long SetEffectShaderData(volatile long* newEffectData /* src: GUESS (high) */); // sub_14026d4e0
    SKD_METHOD long long LoadBinary_1414e74e0(NiStream* stream /* src: GUESS (high) */, BSShaderMaterial* out /* src: GUESS (low) */); // sub_1414e74e0
    static SKD_METHOD void SetFadeNodeRecurse(BSFadeNode* self /* src: GUESS (low) */, BSFadeNode* value /* src: GUESS (low) */); // sub_1414e7f80
    static SKD_METHOD void SetMotionBlurRecurse(NiAVObject* apObject /* src: FO4_PDB */ /* name src: FO4_PDB */, unsigned char abMotionBlur /* name src: FO4_PDB */); // sub_1414e8160
    static SKD_METHOD unsigned char SetFlagRecurse(NiAVObject* self, unsigned idx, unsigned char set, unsigned char strict); // sub_1414e81f0
    static SKD_METHOD char ProcessFadingLODFeature(float value /* src: GUESS (medium) */, float lowerBound /* src: GUESS (medium) */, float upperBound /* src: GUESS (medium) */, float* outFactor /* src: GUESS (high) */); // sub_1414e8420
    static SKD_METHOD bool ProcessFadingLODFeature_1414e8480(float value /* src: GUESS (low) */, float previousValue /* src: GUESS (low) */, float rangeStart /* src: GUESS (low) */, float rangeEnd /* src: GUESS (low) */, float* outFactor /* src: GUESS (medium) */, uint32_t* outFlag /* src: GUESS (low) */); // sub_1414e8480
    static SKD_METHOD void ToggleMotionBlurRecurse(NiObject* obj /* src: GUESS (high) */); // sub_1414e80d0
    SKD_METHOD long long IncrementCount(unsigned id /* src: GUESS (medium) */); // sub_1414e8390
    SKD_METHOD unsigned int BuildPackedShaderFlags();   // sub_141519cc0
};

static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty layout");
static_assert(offsetof(BSShaderProperty, _refCount) == 0x08, "BSShaderProperty layout");
static_assert(offsetof(BSShaderProperty, unk0C) == 0x0C, "BSShaderProperty layout");
static_assert(offsetof(BSShaderProperty, name) == 0x10, "BSShaderProperty layout");
static_assert(offsetof(BSShaderProperty, controllers) == 0x18, "BSShaderProperty layout");
static_assert(offsetof(BSShaderProperty, extra) == 0x20, "BSShaderProperty layout");
static_assert(offsetof(BSShaderProperty, extraDataSize) == 0x28, "BSShaderProperty layout");
static_assert(offsetof(BSShaderProperty, maxSize) == 0x2A, "BSShaderProperty layout");
static_assert(offsetof(BSShaderProperty, pad2C) == 0x2C, "BSShaderProperty layout");
static_assert(offsetof(BSShaderProperty, alpha) == 0x30, "BSShaderProperty layout");
static_assert(offsetof(BSShaderProperty, lastRenderPassState) == 0x34, "BSShaderProperty layout");
static_assert(offsetof(BSShaderProperty, flags) == 0x38, "BSShaderProperty layout");
static_assert(offsetof(BSShaderProperty, renderPassList) == 0x40, "BSShaderProperty layout");
static_assert(offsetof(BSShaderProperty, debugRenderPassList) == 0x50, "BSShaderProperty layout");
static_assert(offsetof(BSShaderProperty, fadeNode) == 0x60, "BSShaderProperty layout");
static_assert(offsetof(BSShaderProperty, effectData) == 0x68, "BSShaderProperty layout");
static_assert(offsetof(BSShaderProperty, lightData) == 0x70, "BSShaderProperty layout");
static_assert(offsetof(BSShaderProperty, material) == 0x78, "BSShaderProperty layout");
static_assert(offsetof(BSShaderProperty, lastAccumulatedFrameCount) == 0x80, "BSShaderProperty layout");
