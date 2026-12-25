// BSGeometry -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSGeometry/BSGeometry.cpp, src/game/misc/BSGeometry/BSGeometry_p2.cpp, src/game/misc/BSGeometry/BSGeometry_p3.cpp, src/game/misc/BSGeometry/BSGeometry_p4.cpp, src/game/misc/BSGeometry/BSGeometry_p5.cpp;
// keep it in step with the class file.
// REAL BASES: NiAVObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiAVObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiAVObject.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometryRendererData;
struct BSLines;
struct BSMultiBoundNode;
struct BSMultiIndexTriShape;
struct BSSegmentedTriShape;
struct BSShaderProperty;
struct BSSkinnedDecalTriShape;
struct BSTriShape;
struct NiAVObject;
struct NiAlphaProperty;
struct NiCollisionObject;
struct NiControllerManager;
struct NiCullingProcess;
struct NiExtraData;
struct NiGeometry;
struct NiNode;
struct NiObject;
struct NiParticles;
struct NiSkinInstance;
struct NiStream;
struct NiSwitchNode;
struct NiTimeController;
struct NiTriBasedGeom;
struct NiTriStrips;
struct TESObjectREFR;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct BSGeometry;

struct TESRace;  // classhdr: method type
struct NiUpdateData;  // classhdr: method type
struct Opaque_140efc980_alphaGroupIndex;  // classhdr: method type
struct NiCloningProcess;  // classhdr: method type
struct BSGraphicsBufferPairRecord;  // classhdr: method type
struct NiCamera;  // classhdr: method type
struct ShadowSceneNode;  // classhdr: method type
struct BSMultiBoundRoom;  // classhdr: method type
struct BSPortalSharedNode;  // classhdr: method type
struct BSLightingShaderProperty;  // classhdr: method type
struct BSGeometry_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSGeometry* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSGeometry* self);
    /* 002 */ void* (*GetRTTI)(BSGeometry* self);
    /* 003 */ NiNode* (*AsNode)(BSGeometry* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSGeometry* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSGeometry* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSGeometry* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSGeometry* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSGeometry* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSGeometry* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSGeometry* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSGeometry* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSGeometry* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSGeometry* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSGeometry* self);
    /* 00F */ void* (*AsNiTriShape)(BSGeometry* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSGeometry* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSGeometry* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSGeometry* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSGeometry* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSGeometry* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSGeometry* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSGeometry* self);
    /* 017 */ NiObject* (*CreateClone)(BSGeometry* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSGeometry* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSGeometry* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSGeometry* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSGeometry* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSGeometry* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSGeometry* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSGeometry* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSGeometry* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSGeometry* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSGeometry* self);
    /* 022 */ void* (*GetGroup)(BSGeometry* self);
    /* 023 */ void (*SetGroup)(BSGeometry* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSGeometry* self);
    /* 025 */ void (*UpdateControllers)(BSGeometry* self, void* data);
    /* 026 */ void (*PerformOp)(BSGeometry* self, void* func);
    /* 027 */ void (*AttachProperty)(BSGeometry* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSGeometry* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSGeometry* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSGeometry* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSGeometry* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSGeometry* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSGeometry* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSGeometry* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSGeometry* self);
    /* 030 */ void (*UpdateWorldData)(BSGeometry* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSGeometry* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSGeometry* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSGeometry* self);
    /* 034 */ void (*OnVisible)(BSGeometry* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ BSMultiIndexTriShape* (*AsMultiIndexTriShape)(BSGeometry* self);
    /* 036 */ BSSkinnedDecalTriShape* (*AsSkinnedDecalTriShape)(BSGeometry* self);
    /* 037 */ uint32_t (*GetVisibleGroupsTriangleCount)(BSGeometry* self);
};
static_assert(sizeof(BSGeometry_vtbl) == 0x1C0, "BSGeometry vtable");

struct BSGeometry : public NiAVObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSGeometry();                       // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140efcf10
    virtual BSGeometry* AsGeometry() override;          // slot 007  retail: sub_14026d4a0
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140efc150
    virtual SKD_METHOD void LinkObject(NiStream* stream) override; // slot 019  sub_140efc290
    virtual SKD_METHOD bool RegisterStreamables(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01A  sub_140efc380
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140efc400
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140efc4a0
    virtual void ProcessClone(long long cloning__p /* src: COMMONLIB (ProcessClone prototype) */) override; // slot 01D  retail: sub_140efc9f0
    virtual SKD_METHOD void PostLinkObject(NiStream* stream) override; // slot 01E  sub_140efcb70
    virtual void AttachProperty(NiAlphaProperty* property) override; // slot 027  retail: sub_14026d430
    virtual void SetSelectiveUpdateFlags(bool* needsUpdateOut /* src: GUESS (high) */, char selectiveUpdateTransforms /* src: GUESS (high) */, char* rigidOut /* src: GUESS (high) */) override; // slot 02B  retail: sub_140efc680
    virtual SKD_METHOD void UpdateDownwardPass(NiUpdateData* ctx /* src: GUESS (low) */, uint32_t arg2) override; // slot 02C  sub_140efc6e0
    virtual void* UpdateSelectedDownwardPass(void* ctx__p /* src: GUESS (low) */, unsigned arg2) override; // slot 02D  retail: sub_140efc720
    virtual void* UpdateRigidDownwardPass(NiUpdateData* ctx) override; // slot 02E  retail: sub_140efc760
    virtual void UpdateWorldBound() override;           // slot 02F  retail: sub_140efc810
    virtual void OnVisible(NiCullingProcess* process, int32_t alphaGroupIndex) override; // slot 034  retail: sub_140efc980
    virtual BSMultiIndexTriShape* AsMultiIndexTriShape(); // slot 035
    virtual BSSkinnedDecalTriShape* AsSkinnedDecalTriShape(); // slot 036
    virtual uint32_t GetVisibleGroupsTriangleCount();   // slot 037

    // flat union member was: const BSGeometry_vtbl* vtbl;                  // classhdr: vtable access

    clib::NiBound modelBound;                 // 110  NiBound
    NiAlphaProperty* alphaProperty;           // 120  NiPointer<NiAlphaProperty>
    BSShaderProperty* shaderProperty;         // 128  NiPointer<BSShaderProperty>
    NiSkinInstance* skinInstance;             // 130  NiPointer<NiSkinInstance>
    BSGeometryRendererData* rendererData;     // 138  BSGraphics::TriShape*  (retail code: BSGeometryRendererData)
    void* particleDataBlock;                  // 140  // src: GUESS (confidence: high) (ref-counted block that SaveBinary writes as the particle data, filled by LoadBinary)
    clib::BSGraphics__VertexDesc vertexDesc;  // 148  BSGraphics::VertexDesc
    uint8_t type;                             // 150  REX::TEnumSet<Type, std::uint8_t>
    uint8_t pad151;                           // 151  std::uint8_t
    uint16_t pad152;                          // 152  std::uint16_t
    uint32_t pad154;                          // 154  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void UpdateDismemberPartitionVisibility(TESRace* other /* src: GUESS (medium) form whose +0x130 value is compared */, unsigned char flag /* src: GUESS (low) set/clear selector */); // sub_1403cc770
    SKD_METHOD BSGeometry* Construct_140efc4b0();       // sub_140efc4b0
    SKD_METHOD void Destruct();                         // sub_140efc5d0
    SKD_METHOD long long SetSelectiveUpdateFlags_140efc680(bool* selectiveUpdate /* src: GUESS (high) */, char selectiveUpdateTransforms /* src: GUESS (high) */, char* rigid /* src: GUESS (high) */); // sub_140efc680
    SKD_METHOD unsigned int UpdateSelectedDownwardPass(NiUpdateData* ctx /* src: GUESS (medium) */);           // sub_140efc720
    SKD_METHOD unsigned int UpdateRigidDownwardPass_140efc760(NiUpdateData* ctx /* src: GUESS (low) */); // sub_140efc760
    SKD_METHOD long long UpdateWorldBound_140efc810();  // sub_140efc810
    SKD_METHOD void* OnVisible(NiCullingProcess* process /* src: GUESS (high) */, Opaque_140efc980_alphaGroupIndex* alphaGroupIndex /* src: GUESS (medium) */);           // sub_140efc980
    SKD_METHOD long long ProcessClone(NiCloningProcess* kCloning /* name src: FO4_PDB */);           // sub_140efc9f0
    SKD_METHOD BSGeometry* Construct_140efcbe0(BSGraphicsBufferPairRecord* rendererData /* src: GUESS (medium) */, void* vertexDesc /* src: GUESS (medium) */); // sub_140efcbe0
    SKD_METHOD long long ClearShaderPropertyPasses();   // sub_141517610
    SKD_METHOD __int64 UpdatePropertyControllers(NiUpdateData* UpdateData /* name src: FO4_PDB */);    // sub_140efc7a0
    SKD_METHOD unsigned char UpdateLightList(ShadowSceneNode* sceneNode /* src: GUESS (medium) */, char flag /* src: GUESS (low) */, BSMultiBoundRoom* room /* src: GUESS (medium) */, BSPortalSharedNode* listOwner /* src: GUESS (low) */); // sub_14150ee90
    SKD_METHOD long long MakeSkinInstanceUnique(BSTriShape* data /* src: GUESS (low) */, float blend /* src: GUESS (low) */); // sub_140fea1d0
    SKD_METHOD void SetShaderProperty(BSLightingShaderProperty* obj); // sub_140226a00
    SKD_METHOD long long AttachProperty_14026d430(void* p__p); // sub_14026d430
    SKD_METHOD void* CopyMembers_140efc040(BSGeometry* dst /* src: GUESS (medium) */, NiCloningProcess* ctx /* src: GUESS (medium) */); // sub_140efc040
    SKD_METHOD void* Destruct_140efce40(unsigned int flags); // sub_140efce40
    static SKD_METHOD void* InitRTTI();                 // sub_1400e5260
    SKD_METHOD bool InterpolateSkinPartitions(BSGeometry* other /* src: GUESS (medium) */, float weight /* src: GUESS (high) */, unsigned int partMask /* src: GUESS (high) */); // sub_140fea5d0
    SKD_METHOD bool CheckGeometryFlags(unsigned flagsFirst /* src: GUESS (medium) */, unsigned flagsSecond /* src: GUESS (medium) */, unsigned ctx /* src: GUESS (low) */, char checkSecond /* src: GUESS (medium) */); // sub_14158a710
};

static_assert(sizeof(BSGeometry) == 0x158, "BSGeometry layout");
static_assert(offsetof(BSGeometry, _refCount) == 0x08, "BSGeometry layout");
static_assert(offsetof(BSGeometry, unk0C) == 0x0C, "BSGeometry layout");
static_assert(offsetof(BSGeometry, name) == 0x10, "BSGeometry layout");
static_assert(offsetof(BSGeometry, controllers) == 0x18, "BSGeometry layout");
static_assert(offsetof(BSGeometry, extra) == 0x20, "BSGeometry layout");
static_assert(offsetof(BSGeometry, extraDataSize) == 0x28, "BSGeometry layout");
static_assert(offsetof(BSGeometry, maxSize) == 0x2A, "BSGeometry layout");
static_assert(offsetof(BSGeometry, pad2C) == 0x2C, "BSGeometry layout");
static_assert(offsetof(BSGeometry, parent) == 0x30, "BSGeometry layout");
static_assert(offsetof(BSGeometry, parentIndex) == 0x38, "BSGeometry layout");
static_assert(offsetof(BSGeometry, unk3C) == 0x3C, "BSGeometry layout");
static_assert(offsetof(BSGeometry, collisionObject) == 0x40, "BSGeometry layout");
static_assert(offsetof(BSGeometry, local) == 0x48, "BSGeometry layout");
static_assert(offsetof(BSGeometry, world) == 0x7C, "BSGeometry layout");
static_assert(offsetof(BSGeometry, previousWorld) == 0xB0, "BSGeometry layout");
static_assert(offsetof(BSGeometry, worldBound) == 0xE4, "BSGeometry layout");
static_assert(offsetof(BSGeometry, flags) == 0xF4, "BSGeometry layout");
static_assert(offsetof(BSGeometry, userData) == 0xF8, "BSGeometry layout");
static_assert(offsetof(BSGeometry, fadeAmount) == 0x100, "BSGeometry layout");
static_assert(offsetof(BSGeometry, lastUpdatedFrameCounter) == 0x104, "BSGeometry layout");
static_assert(offsetof(BSGeometry, lodMode) == 0x108, "BSGeometry layout");
static_assert(offsetof(BSGeometry, flags02) == 0x109, "BSGeometry layout");
static_assert(offsetof(BSGeometry, unk10A) == 0x10A, "BSGeometry layout");
static_assert(offsetof(BSGeometry, pad10C) == 0x10C, "BSGeometry layout");
static_assert(offsetof(BSGeometry, modelBound) == 0x110, "BSGeometry layout");
static_assert(offsetof(BSGeometry, alphaProperty) == 0x120, "BSGeometry layout");
static_assert(offsetof(BSGeometry, shaderProperty) == 0x128, "BSGeometry layout");
static_assert(offsetof(BSGeometry, skinInstance) == 0x130, "BSGeometry layout");
static_assert(offsetof(BSGeometry, rendererData) == 0x138, "BSGeometry layout");
static_assert(offsetof(BSGeometry, particleDataBlock) == 0x140, "BSGeometry layout");
static_assert(offsetof(BSGeometry, vertexDesc) == 0x148, "BSGeometry layout");
static_assert(offsetof(BSGeometry, type) == 0x150, "BSGeometry layout");
static_assert(offsetof(BSGeometry, pad151) == 0x151, "BSGeometry layout");
static_assert(offsetof(BSGeometry, pad152) == 0x152, "BSGeometry layout");
static_assert(offsetof(BSGeometry, pad154) == 0x154, "BSGeometry layout");
