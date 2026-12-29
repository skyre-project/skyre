// NiGeometry -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiGeometry/NiGeometry.cpp, src/netimmerse/NiMain/NiGeometry/NiGeometry_p2.cpp, src/netimmerse/NiMain/NiGeometry/NiGeometry_p3.cpp;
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
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiAVObject;
struct NiAlphaProperty;
struct NiCollisionObject;
struct NiControllerManager;
struct NiCullingProcess;
struct NiExtraData;
struct NiGeometryData;
struct NiNode;
struct NiObject;
struct NiParticles;
struct NiProperty;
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
struct NiGeometry;

struct NiUpdateData;  // classhdr: method type
struct NiCloningProcess;  // classhdr: method type
struct NiGeometry_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiGeometry* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiGeometry* self);
    /* 002 */ void* (*GetRTTI)(NiGeometry* self);
    /* 003 */ NiNode* (*AsNode)(NiGeometry* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiGeometry* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiGeometry* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiGeometry* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiGeometry* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiGeometry* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiGeometry* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiGeometry* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiGeometry* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiGeometry* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiGeometry* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiGeometry* self);
    /* 00F */ void* (*AsNiTriShape)(NiGeometry* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiGeometry* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiGeometry* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiGeometry* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiGeometry* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiGeometry* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiGeometry* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiGeometry* self);
    /* 017 */ NiObject* (*CreateClone)(NiGeometry* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiGeometry* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiGeometry* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiGeometry* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiGeometry* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiGeometry* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiGeometry* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiGeometry* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiGeometry* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiGeometry* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiGeometry* self);
    /* 022 */ void* (*GetGroup)(NiGeometry* self);
    /* 023 */ void (*SetGroup)(NiGeometry* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiGeometry* self);
    /* 025 */ void (*UpdateControllers)(NiGeometry* self, void* data);
    /* 026 */ void (*PerformOp)(NiGeometry* self, void* func);
    /* 027 */ void (*AttachProperty)(NiGeometry* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(NiGeometry* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(NiGeometry* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(NiGeometry* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(NiGeometry* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(NiGeometry* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(NiGeometry* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(NiGeometry* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(NiGeometry* self);
    /* 030 */ void (*UpdateWorldData)(NiGeometry* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(NiGeometry* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(NiGeometry* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(NiGeometry* self);
    /* 034 */ void (*OnVisible)(NiGeometry* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void* Unk_35;
    /* 036 */ void* GetRenderableTris;  // src: FO4_PDB
    /* 037 */ void* OnlyRenderImmediate;  // src: FNV_XBOX_PDB
    /* 038 */ void* ApplyTransform;  // src: FO4_PDB
    /* 039 */ void (*SetGeometryData)(NiGeometry* self, NiGeometryData* unk1);
    /* 03A */ void* CalculateConsistency;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(NiGeometry_vtbl) == 0x1D8, "NiGeometry vtable");

struct NiGeometry : public NiAVObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiGeometry();                       // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f0cbd0
    virtual NiGeometry* AsNiGeometry() override;        // slot 00D  retail: sub_140f0cbf0
    virtual SKD_METHOD void LoadBinary(NiStream* a2) override; // slot 018  sub_140f0aa30
    virtual SKD_METHOD void LinkObject(NiStream* stream /* src: GUESS (high) */) override; // slot 019  sub_140f0abb0
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream /* src: GUESS (high) */) override; // slot 01A  sub_140f0ad10
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_140f0adb0
    virtual SKD_METHOD bool IsEqual(NiObject* other /* src: GUESS (high) */) override; // slot 01C  sub_140f0aec0
    virtual void ProcessClone(long long cloning__p /* src: COMMONLIB (ProcessClone prototype) */) override; // slot 01D  retail: sub_140f0b850
    virtual SKD_METHOD void PostLinkObject(NiStream* stream) override; // slot 01E  sub_140f0b9c0
    virtual void AttachProperty(NiAlphaProperty* property) override; // slot 027  retail: sub_140f0cb90
    virtual SKD_METHOD void SetSelectiveUpdateFlags(bool* selectiveUpdate /* src: GUESS (high) */, char selectiveUpdateTransforms /* src: GUESS (high) */, char* rigid /* src: GUESS (high) */) override; // slot 02B  sub_140f0ba20
    virtual SKD_METHOD void UpdateDownwardPass(NiUpdateData* ctx /* src: GUESS (low) */, uint32_t arg2) override; // slot 02C  sub_140f0b010
    virtual SKD_METHOD void* UpdateSelectedDownwardPass(void* ctx /* src: GUESS (low) (passed through unchanged to callees) */, unsigned arg2) override; // slot 02D  sub_140f0b050
    virtual SKD_METHOD void* UpdateRigidDownwardPass(NiUpdateData* data /* src: GUESS (medium) */) override; // slot 02E  sub_140f0b090
    virtual void UpdateWorldBound() override;           // slot 02F  retail: sub_140f0c600
    virtual void Unk_35();                              // slot 035  signature unknown
    virtual void GetRenderableTris();                   // slot 036  signature unknown
    virtual void OnlyRenderImmediate();                 // slot 037  signature unknown
    virtual SKD_METHOD void ApplyTransform(float* mat /* src: GUESS (medium) */, float* trn /* src: GUESS (medium) */, bool onLeft /* src: GUESS (medium) */); // slot 038  sub_140f0b1e0
    virtual void SetGeometryData(NiGeometryData* unk1); // slot 039
    virtual void CalculateConsistency();                // slot 03A  signature unknown

    // flat union member was: const NiGeometry_vtbl* vtbl;                  // classhdr: vtable access

    NiProperty* spPropertyState;              // 110  NiPointer<NiProperty>
    NiProperty* spEffectState;                // 118  NiPointer<NiProperty>
    NiGeometryData* spModelData;              // 120
    NiSkinInstance* spSkinInstance;           // 128
    uint64_t unk130;                          // 130  std::uint64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_140f0af40
    SKD_METHOD __int64 SetModelData(volatile signed __int32* newModelData /* src: GUESS (medium) */); // sub_140f0b150
    SKD_METHOD unsigned long long Unk_3A();             // sub_140f0b7f0
    SKD_METHOD long long ProcessClone(NiCloningProcess* cloning /* src: GUESS (medium) */);           // sub_140f0b850
    SKD_METHOD NiGeometry* Construct_140f0c430();       // sub_140f0c430
    SKD_METHOD NiGeometry* Construct_140f0c510(NiSkinInstance* skinInstance /* src: GUESS (medium) */); // sub_140f0c510
    SKD_METHOD __int64 UpdateWorldBound_140f0c600();    // sub_140f0c600
    SKD_METHOD NiGeometry* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_140f0cab0
    SKD_METHOD long long AttachProperty_140f0cb90(NiAlphaProperty* property); // sub_140f0cb90
    SKD_METHOD BSGeometry* sub_14101b640(char* triData /* src: GUESS (low) (output object created when null) */, void* pairs__p, unsigned int pairCount /* src: GUESS (medium) */); // sub_14101b640
    SKD_METHOD long long UpdatePropertyControllers(NiUpdateData* updateData /* src: GUESS (low) */);  // sub_140f0b0d0
    SKD_METHOD char* AllocZeroedSkinRecords();          // sub_140f0c250
    SKD_METHOD BSGeometry* Clone(void* data /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, char* listener /* src: GUESS (low) */, char mode /* src: GUESS (low) */); // sub_14101b8a0
    SKD_METHOD __int64 CopyMembers_140f0a970(void* pkDest__p, NiCloningProcess* kCloning /* name src: FO4_PDB */); // sub_140f0a970
    SKD_METHOD void SetGeometryData_140f0b7d0();        // sub_140f0b7d0
    SKD_METHOD char* AllocSkinDeformationRecords();     // sub_140f0c340
    SKD_METHOD BSTriShape* BuildRenderGeometry(char isSubIndex /* src: GUESS (low) (selects TriShape variant) */); // sub_14101b070
};

static_assert(sizeof(NiGeometry) == 0x138, "NiGeometry layout");
static_assert(offsetof(NiGeometry, _refCount) == 0x08, "NiGeometry layout");
static_assert(offsetof(NiGeometry, unk0C) == 0x0C, "NiGeometry layout");
static_assert(offsetof(NiGeometry, name) == 0x10, "NiGeometry layout");
static_assert(offsetof(NiGeometry, controllers) == 0x18, "NiGeometry layout");
static_assert(offsetof(NiGeometry, extra) == 0x20, "NiGeometry layout");
static_assert(offsetof(NiGeometry, extraDataSize) == 0x28, "NiGeometry layout");
static_assert(offsetof(NiGeometry, maxSize) == 0x2A, "NiGeometry layout");
static_assert(offsetof(NiGeometry, pad2C) == 0x2C, "NiGeometry layout");
static_assert(offsetof(NiGeometry, parent) == 0x30, "NiGeometry layout");
static_assert(offsetof(NiGeometry, parentIndex) == 0x38, "NiGeometry layout");
static_assert(offsetof(NiGeometry, unk3C) == 0x3C, "NiGeometry layout");
static_assert(offsetof(NiGeometry, collisionObject) == 0x40, "NiGeometry layout");
static_assert(offsetof(NiGeometry, local) == 0x48, "NiGeometry layout");
static_assert(offsetof(NiGeometry, world) == 0x7C, "NiGeometry layout");
static_assert(offsetof(NiGeometry, previousWorld) == 0xB0, "NiGeometry layout");
static_assert(offsetof(NiGeometry, worldBound) == 0xE4, "NiGeometry layout");
static_assert(offsetof(NiGeometry, flags) == 0xF4, "NiGeometry layout");
static_assert(offsetof(NiGeometry, userData) == 0xF8, "NiGeometry layout");
static_assert(offsetof(NiGeometry, fadeAmount) == 0x100, "NiGeometry layout");
static_assert(offsetof(NiGeometry, lastUpdatedFrameCounter) == 0x104, "NiGeometry layout");
static_assert(offsetof(NiGeometry, lodMode) == 0x108, "NiGeometry layout");
static_assert(offsetof(NiGeometry, flags02) == 0x109, "NiGeometry layout");
static_assert(offsetof(NiGeometry, unk10A) == 0x10A, "NiGeometry layout");
static_assert(offsetof(NiGeometry, pad10C) == 0x10C, "NiGeometry layout");
static_assert(offsetof(NiGeometry, spPropertyState) == 0x110, "NiGeometry layout");
static_assert(offsetof(NiGeometry, spEffectState) == 0x118, "NiGeometry layout");
static_assert(offsetof(NiGeometry, spModelData) == 0x120, "NiGeometry layout");
static_assert(offsetof(NiGeometry, spSkinInstance) == 0x128, "NiGeometry layout");
static_assert(offsetof(NiGeometry, unk130) == 0x130, "NiGeometry layout");
