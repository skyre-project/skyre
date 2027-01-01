// BSLightingShaderProperty -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSLightingShaderProperty/BSLightingShaderProperty.cpp, src/engine/bsgraphics/BSLightingShaderProperty/BSLightingShaderProperty_p2.cpp;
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
struct BSLightingShaderProperty;

struct NiCloningProcess;  // classhdr: method type
struct BSLightingShaderProperty_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSLightingShaderProperty* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSLightingShaderProperty* self);
    /* 002 */ void* (*GetRTTI)(BSLightingShaderProperty* self);
    /* 003 */ NiNode* (*AsNode)(BSLightingShaderProperty* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSLightingShaderProperty* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSLightingShaderProperty* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSLightingShaderProperty* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSLightingShaderProperty* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSLightingShaderProperty* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSLightingShaderProperty* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSLightingShaderProperty* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSLightingShaderProperty* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSLightingShaderProperty* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSLightingShaderProperty* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSLightingShaderProperty* self);
    /* 00F */ void* (*AsNiTriShape)(BSLightingShaderProperty* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSLightingShaderProperty* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSLightingShaderProperty* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSLightingShaderProperty* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSLightingShaderProperty* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSLightingShaderProperty* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSLightingShaderProperty* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSLightingShaderProperty* self);
    /* 017 */ NiObject* (*CreateClone)(BSLightingShaderProperty* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSLightingShaderProperty* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSLightingShaderProperty* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSLightingShaderProperty* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSLightingShaderProperty* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSLightingShaderProperty* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSLightingShaderProperty* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSLightingShaderProperty* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSLightingShaderProperty* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSLightingShaderProperty* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSLightingShaderProperty* self);
    /* 022 */ void* (*GetGroup)(BSLightingShaderProperty* self);
    /* 023 */ void (*SetGroup)(BSLightingShaderProperty* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSLightingShaderProperty* self);
    /* 025 */ void* GetType;
    /* 026 */ void (*Update)(BSLightingShaderProperty* self, float time);
    /* 027 */ bool (*SetupGeometry)(BSLightingShaderProperty* self, BSGeometry* geometry);
    /* 028 */ bool (*FinishSetupGeometry)(BSLightingShaderProperty* self, BSGeometry* geometry);
    /* 029 */ void (*SetLightState)(BSLightingShaderProperty* self, int32_t lightIndex);
    /* 02A */ void* (*GetRenderPasses)(BSLightingShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02B */ void* (*GetRenderPasses_ShadowMapOrMask)(BSLightingShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02C */ void* (*GetRenderPasses_LocalMap)(BSLightingShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02D */ void* (*GetRenderPasses_Occlusion)(BSLightingShaderProperty* self, BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator);
    /* 02E */ int32_t (*GetNumberofPasses)(BSLightingShaderProperty* self, BSGeometry* geometry);
    /* 02F */ void* (*GetRenderDepthPass)(BSLightingShaderProperty* self, BSGeometry* geometry);
    /* 030 */ bool (*CanMerge)(BSLightingShaderProperty* self, BSShaderProperty* other);
    /* 031 */ void (*SetMaterialAlpha)(BSLightingShaderProperty* self, float alpha);
    /* 032 */ float (*QMaterialAlpha)(BSLightingShaderProperty* self);
    /* 033 */ int32_t (*ForEachTexture)(BSLightingShaderProperty* self, void* visitor);
    /* 034 */ void (*DoClearRenderPasses)(BSLightingShaderProperty* self);
    /* 035 */ int32_t (*QShader)(BSLightingShaderProperty* self);
    /* 036 */ void (*ClarifyShader)(BSLightingShaderProperty* self, BSGeometry* geometry, bool a3, bool a4);
    /* 037 */ NiSourceTexture* (*GetBaseTexture)(BSLightingShaderProperty* self);
    /* 038 */ void* (*GetWaterFogPassList)(BSLightingShaderProperty* self, BSGeometry* geometry);
    /* 039 */ bool (*AcceptsEffectData)(BSLightingShaderProperty* self);
    /* 03A */ void (*PrecacheTextures)(BSLightingShaderProperty* self);
    /* 03B */ void* Unk_3B;
    /* 03C */ void* Unk_3C;
    /* 03D */ uint32_t (*DetermineUtilityShaderDecl)(BSLightingShaderProperty* self);
    /* 03E */ void* GetMaterialType;
};
static_assert(sizeof(BSLightingShaderProperty_vtbl) == 0x1F8, "BSLightingShaderProperty vtable");

struct NiAVObject;  // classhdr: method type
struct NiObjectNET;  // classhdr: method type
struct BSLightingShaderProperty : public BSShaderProperty {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSLightingShaderProperty();         // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14151d540
    virtual SKD_METHOD NiObject* CreateClone(NiCloningProcess* cloning__p /* src: GUESS (medium) */) override; // slot 017  sub_1415185b0
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_141518860
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_141518970
    virtual SKD_METHOD bool RegisterStreamables(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01A  sub_141518b80
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_141518bd0
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_141518d60
    virtual SKD_METHOD void PostLinkObject(NiStream* stream) override; // slot 01E  sub_141518d70
    virtual SKD_METHOD bool SetupGeometry(BSGeometry* geometry /* src: GUESS (high) */) override; // slot 027  sub_1415191c0
    virtual SKD_METHOD bool FinishSetupGeometry(BSGeometry* node) override; // slot 028  sub_141519360
    virtual SKD_METHOD void* GetRenderPasses(BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator) override; // slot 02A  sub_14151a160
    virtual SKD_METHOD void* GetRenderPasses_ShadowMapOrMask(BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator) override; // slot 02B  sub_14151b1e0
    virtual SKD_METHOD void* GetRenderPasses_LocalMap(BSGeometry* geometry, uint32_t renderMode /* src: GUESS (medium) */, BSShaderAccumulator* accumulator) override; // slot 02C  sub_14151bcb0
    virtual void* GetRenderPasses_Occlusion(BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator) override; // slot 02D  retail: sub_14151bf00
    virtual void* GetRenderDepthPass(BSGeometry* geometry) override; // slot 02F  retail: sub_14151c0e0
    virtual SKD_METHOD bool CanMerge(BSShaderProperty* other) override; // slot 030  sub_141519740
    virtual void SetMaterialAlpha(float alpha) override; // slot 031  retail: sub_14151d560
    virtual float QMaterialAlpha() override;            // slot 032  retail: sub_14151d550
    virtual SKD_METHOD int ForEachTexture(void* arVisitor /* name src: FO4_PDB */) override; // slot 033  sub_14151caa0
    virtual SKD_METHOD void DoClearRenderPasses() override; // slot 034  sub_14151cb40
    virtual int32_t QShader() override;                 // slot 035  retail: sub_141519130
    virtual NiSourceTexture* GetBaseTexture() override; // slot 037  retail: sub_14151d520
    virtual SKD_METHOD bool AcceptsEffectData() override; // slot 039  sub_14151ca80
    virtual SKD_METHOD short Unk_3B(void* techIdList__p /* src: GUESS (medium) */, void* unkArg3 /* src: GUESS (low) */, void* propIdList__p /* src: GUESS (medium) */, int unkArg5 /* src: GUESS (low) */, unsigned long long* ctx__p /* src: GUESS (low) */, char* shaderData /* src: GUESS (medium) */) override; // slot 03B  sub_14151c400
    virtual SKD_METHOD unsigned int DetermineUtilityShaderDecl() override; // slot 03D  sub_14151a0b0
    virtual void GetMaterialType() override;            // slot 03E  retail: sub_14151d530

    // flat union member was: const BSLightingShaderProperty_vtbl* vtbl;    // classhdr: vtable access

    clib::BV_BSLightingShaderProperty_arrayQueue arrayQueue; // 88  RenderPassArray [3] (view: our accesses)
    clib::BV_BSLightingShaderProperty_shadowMapOrMaskPasses shadowMapOrMaskPasses; // B8  RenderPassArray (view: our accesses)
    clib::BV_BSLightingShaderProperty_occlusionPasses occlusionPasses; // C8  RenderPassArray (view: our accesses)
    clib::BV_BSLightingShaderProperty_volumetricShadowUtilityPasses volumetricShadowUtilityPasses; // D8  RenderPassArray (view: our accesses)
    BSRenderPass* depthPass;                  // E8
    NiColor* emissiveColor;                   // F0
    float emissiveMult;                       // F8
    float forcedDarkness;                     // FC
    float specularLODFade;                    // 100
    float envmapLODFade;                      // 104
    float landBlendFade;                      // 108  // src: GUESS (confidence: medium) (starts at 1; below 1 the shadow map pass selection does land blending)
    clib::NiColorA projectedUVParams;         // 10C  NiColorA
    clib::NiColorA projectedUVColor;          // 11C  NiColorA
    int32_t baseTechniqueID;                  // 12C  std::int32_t  // src: FO4_PDB (confidence: high) BSLightingShaderProperty::uiBaseTechniqueID (set to -1 in the constructor right after the two LOD fades, as in Fallout 4)
    uint8_t pad130[2];                        // 130  std::uint8_t [2]
    uint8_t arrayQueueWriteIndex;             // 132  std::uint8_t
    uint8_t arrayQueueReadIndex;              // 133  std::uint8_t
    uint32_t unk134;                          // 134  std::uint32_t
    clib::BSShaderPropertyLightData lightingLightData; // 138  BSShaderPropertyLightData

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int LinkObject_141518970(NiStream* kStream /* name src: FO4_PDB */); // sub_141518970
    SKD_METHOD BSLightingShaderProperty* Construct();           // sub_141518dd0
    SKD_METHOD void** Destruct();                       // sub_141518fc0
    SKD_METHOD void* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_14151d350
    SKD_METHOD void ReleaseTechniques();                // sub_141519380
    SKD_METHOD __int64 RegisterFlagVariants(unsigned int flags /* src: GUESS (medium) */); // sub_14151d0d0
    static SKD_METHOD void* FindPerPixelLighting(NiNode* self); // sub_1415199b0
    static SKD_METHOD long long* FindPerPixelLighting_Recurse(NiNode* self_141519a90); // sub_141519a90
    static SKD_METHOD void SetRefractionRecurse(NiAVObject* self, unsigned char flagBits /* src: GUESS (medium) */, float power /* src: GUESS (medium) */, unsigned char setAlpha /* src: GUESS (medium) */); // sub_141519b70
    SKD_METHOD unsigned int CopyMembers_141518700(BSLightingShaderProperty* dst /* src: GUESS (medium) */, NiCloningProcess* cloningProcess /* src: GUESS (medium) */); // sub_141518700
    static __declspec(noinline) BSLightingShaderProperty* CreateObject(); // sub_1415187c0
    static SKD_METHOD void InitINISettings();           // sub_141519140
    SKD_METHOD void MakeValidForRendering(BSGeometry* geom /* src: GUESS (high) */); // sub_141519430
    SKD_METHOD long long LoadTextureSet(long long textureSetHandle /* src: GUESS (low) */); // sub_141519980
    SKD_METHOD __int64 GetRenderPasses_Occlusion_14151bf00(BSGeometry* geometry); // sub_14151bf00
    SKD_METHOD BSRenderPass* GetRenderDepthPass_14151c0e0(BSGeometry* geometry); // sub_14151c0e0
    static SKD_METHOD unsigned long long AddToDebugTintTable(void* vec__p); // sub_14151c2c0
    static __declspec(noinline) BSLightingShaderProperty* Create(); // sub_14151d260
    SKD_METHOD void UpdateMaterialFromShaderFlags(NiObjectNET* node /* src: GUESS (medium) */); // sub_1415195d0
    SKD_METHOD char NeedsLightingUpdate();              // sub_14151c3b0
    SKD_METHOD long long AddGlobalTechniquesToMap(BSLightingShaderProperty* owner /* src: GUESS (low) */); // sub_14151cbc0
    SKD_METHOD long long AddTechniqueLightSet(unsigned int flags /* src: GUESS (medium) */); // sub_14151cfd0
    SKD_METHOD long long AddTechniqueBase(int flags /* src: GUESS (medium) */); // sub_14151d030
};

static_assert(sizeof(BSLightingShaderProperty) == 0x160, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, _refCount) == 0x08, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, unk0C) == 0x0C, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, name) == 0x10, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, controllers) == 0x18, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, extra) == 0x20, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, extraDataSize) == 0x28, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, maxSize) == 0x2A, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, pad2C) == 0x2C, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, alpha) == 0x30, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, lastRenderPassState) == 0x34, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, flags) == 0x38, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, renderPassList) == 0x40, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, debugRenderPassList) == 0x50, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, fadeNode) == 0x60, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, effectData) == 0x68, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, lightData) == 0x70, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, material) == 0x78, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, lastAccumulatedFrameCount) == 0x80, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, arrayQueue) == 0x88, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, shadowMapOrMaskPasses) == 0xB8, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, occlusionPasses) == 0xC8, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, volumetricShadowUtilityPasses) == 0xD8, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, depthPass) == 0xE8, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, emissiveColor) == 0xF0, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, emissiveMult) == 0xF8, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, forcedDarkness) == 0xFC, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, specularLODFade) == 0x100, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, envmapLODFade) == 0x104, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, landBlendFade) == 0x108, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, projectedUVParams) == 0x10C, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, projectedUVColor) == 0x11C, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, baseTechniqueID) == 0x12C, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, pad130) == 0x130, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, arrayQueueWriteIndex) == 0x132, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, arrayQueueReadIndex) == 0x133, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, unk134) == 0x134, "BSLightingShaderProperty layout");
static_assert(offsetof(BSLightingShaderProperty, lightingLightData) == 0x138, "BSLightingShaderProperty layout");
