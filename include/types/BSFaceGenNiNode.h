// BSFaceGenNiNode -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/facegen/BSFaceGenNiNode/BSFaceGenNiNode.cpp, src/engine/facegen/BSFaceGenNiNode/BSFaceGenNiNode_p2.cpp, src/engine/facegen/BSFaceGenNiNode/BSFaceGenNiNode_p3.cpp;
// keep it in step with the class file.
// REAL BASES: NiNode at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiNode=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiNode.h"

struct BSDynamicTriShape;
struct BSFaceGenAnimationData;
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
struct NiGeometry;
struct NiNode;
struct NiObject;
struct NiParticles;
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
struct BSFaceGenNiNode;

struct NiUpdateData;  // classhdr: method type
struct NiCloningProcess;  // classhdr: method type
struct BSFaceGenNiNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSFaceGenNiNode* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSFaceGenNiNode* self);
    /* 002 */ void* (*GetRTTI)(BSFaceGenNiNode* self);
    /* 003 */ NiNode* (*AsNode)(BSFaceGenNiNode* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSFaceGenNiNode* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSFaceGenNiNode* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSFaceGenNiNode* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSFaceGenNiNode* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSFaceGenNiNode* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSFaceGenNiNode* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSFaceGenNiNode* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSFaceGenNiNode* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSFaceGenNiNode* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSFaceGenNiNode* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSFaceGenNiNode* self);
    /* 00F */ void* (*AsNiTriShape)(BSFaceGenNiNode* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSFaceGenNiNode* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSFaceGenNiNode* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSFaceGenNiNode* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSFaceGenNiNode* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSFaceGenNiNode* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSFaceGenNiNode* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSFaceGenNiNode* self);
    /* 017 */ NiObject* (*CreateClone)(BSFaceGenNiNode* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSFaceGenNiNode* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSFaceGenNiNode* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSFaceGenNiNode* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSFaceGenNiNode* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSFaceGenNiNode* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSFaceGenNiNode* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSFaceGenNiNode* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSFaceGenNiNode* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSFaceGenNiNode* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSFaceGenNiNode* self);
    /* 022 */ void* (*GetGroup)(BSFaceGenNiNode* self);
    /* 023 */ void (*SetGroup)(BSFaceGenNiNode* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSFaceGenNiNode* self);
    /* 025 */ void (*UpdateControllers)(BSFaceGenNiNode* self, void* data);
    /* 026 */ void (*PerformOp)(BSFaceGenNiNode* self, void* func);
    /* 027 */ void (*AttachProperty)(BSFaceGenNiNode* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSFaceGenNiNode* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSFaceGenNiNode* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSFaceGenNiNode* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSFaceGenNiNode* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSFaceGenNiNode* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSFaceGenNiNode* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSFaceGenNiNode* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSFaceGenNiNode* self);
    /* 030 */ void (*UpdateWorldData)(BSFaceGenNiNode* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSFaceGenNiNode* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSFaceGenNiNode* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSFaceGenNiNode* self);
    /* 034 */ void (*OnVisible)(BSFaceGenNiNode* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void (*AttachChild)(BSFaceGenNiNode* self, NiAVObject* child, bool firstAvail);
    /* 036 */ void (*InsertChildAt)(BSFaceGenNiNode* self, uint32_t idx, NiAVObject* child);
    /* 037 */ void (*DetachChild1)(BSFaceGenNiNode* self, NiAVObject* child, void* childOut);
    /* 038 */ void (*DetachChild2)(BSFaceGenNiNode* self, NiAVObject* child);
    /* 039 */ void (*DetachChildAt1)(BSFaceGenNiNode* self, uint32_t idx, void* childOut);
    /* 03A */ void (*DetachChildAt2)(BSFaceGenNiNode* self, uint32_t idx);
    /* 03B */ void (*SetAt1)(BSFaceGenNiNode* self, uint32_t idx, NiAVObject* child, void* childOut);
    /* 03C */ void (*SetAt2)(BSFaceGenNiNode* self, uint32_t idx, NiAVObject* child);
    /* 03D */ void (*UpdateUpwardPass)(BSFaceGenNiNode* self, void* data);
    /* 03E */ void (*FixSkinInstances)(BSFaceGenNiNode* self, NiNode* skeleton, bool arg2);
};
static_assert(sizeof(BSFaceGenNiNode_vtbl) == 0x1F8, "BSFaceGenNiNode vtable");

struct BSFaceGenNiNode : public NiNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSFaceGenNiNode();                  // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14043ac70
    virtual SKD_METHOD BSFaceGenNiNode* CreateClone(void* cloning /* src: GUESS (high) */) override; // slot 017  sub_140439270
    virtual SKD_METHOD void UpdateDownwardPass(NiUpdateData* ctx__p /* src: GUESS (low) */, unsigned flags /* src: GUESS (medium) */) override; // slot 02C  sub_140439650
    virtual SKD_METHOD void FixSkinInstances(NiNode* skeleton /* src: COMMONLIB (vtable slot 0x3e, a_skeleton) */); // slot 03E  sub_1404396a0

    // flat union member was: const BSFaceGenNiNode_vtbl* vtbl;             // classhdr: vtable access

    clib::NiMatrix3 baseRotation;             // 128  NiMatrix3
    uint32_t pad14C;                          // 14C  std::uint32_t
    BSFaceGenAnimationData* animationData;    // 150  NiPointer<BSFaceGenAnimationData>
    float lastTime;                           // 158
    uint32_t refHandle;                       // 15C  ActorHandle  // src: GUESS (confidence: high) +0x15C (old: unk15C)
    uint16_t flags_160;                       // 160  std::uint16_t
    uint16_t pad162;                          // 162  std::uint16_t
    uint32_t pad164;                          // 164  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_140439590
    SKD_METHOD void UpdateAllChildrenMorphData(bool forceRefresh /* src: GUESS (medium) */); // sub_140439970
    SKD_METHOD BSFaceGenNiNode* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14043aba0
    SKD_METHOD BSFaceGenNiNode* Construct();            // sub_140439500
    SKD_METHOD void UpdateFaceGenAnimation(char* updateRecord /* src: GUESS (high) */); // sub_14043a4e0
    SKD_METHOD void CopyFrom(BSFaceGenNiNode* dst /* src: GUESS (high) */, NiCloningProcess* ctx /* src: GUESS (low) */); // sub_140439450
    SKD_METHOD void ApplyMorphWeights(void** ctx /* src: GUESS (low) */); // sub_140439df0
    SKD_METHOD __int64 UpdateMorphWeights(void** ctx /* src: GUESS (low) */); // sub_140439ea0
    SKD_METHOD long long ApplyFacialPhonemes(void** params /* src: GUESS (medium) */);  // sub_14043a060
    SKD_METHOD unsigned int DecRef();                   // sub_14043a900
    SKD_METHOD unsigned int RemoveFaceGenExtraData(BSFaceGenNiNode* targetNode /* src: GUESS (low) */); // sub_14043aac0
    SKD_METHOD void FixSkinInstances_140439830(void* ctx__p, BSDynamicTriShape* self /* src: GUESS (medium) */); // sub_140439830
    SKD_METHOD void ApplyMorphToChildren(unsigned mode /* src: GUESS (low) */, unsigned subMode /* src: GUESS (low) */, float scale /* src: GUESS (low) */); // sub_14043a170
    SKD_METHOD int ClearMorphingDataFromChildren();     // sub_14043a4c0
    SKD_METHOD void ResetFaceBaseMorphData();           // sub_14043a310
    SKD_METHOD unsigned long long SetAnimationData(volatile long* newData /* src: GUESS (medium) */); // sub_1403cd870
    SKD_METHOD char IsSlotAvailable(int mode /* src: GUESS (medium) */, int slot /* src: GUESS (low) */); // sub_14043a220
    SKD_METHOD __int64 ApplyAnimationWeight(void* args__p); // sub_14043a110
};

static_assert(sizeof(BSFaceGenNiNode) == 0x168, "BSFaceGenNiNode layout");
static_assert(offsetof(BSFaceGenNiNode, _refCount) == 0x08, "BSFaceGenNiNode layout");
static_assert(offsetof(BSFaceGenNiNode, unk0C) == 0x0C, "BSFaceGenNiNode layout");
static_assert(offsetof(BSFaceGenNiNode, name) == 0x10, "BSFaceGenNiNode layout");
static_assert(offsetof(BSFaceGenNiNode, controllers) == 0x18, "BSFaceGenNiNode layout");
static_assert(offsetof(BSFaceGenNiNode, extra) == 0x20, "BSFaceGenNiNode layout");
static_assert(offsetof(BSFaceGenNiNode, extraDataSize) == 0x28, "BSFaceGenNiNode layout");
static_assert(offsetof(BSFaceGenNiNode, maxSize) == 0x2A, "BSFaceGenNiNode layout");
static_assert(offsetof(BSFaceGenNiNode, pad2C) == 0x2C, "BSFaceGenNiNode layout");
static_assert(offsetof(BSFaceGenNiNode, parent) == 0x30, "BSFaceGenNiNode layout");
static_assert(offsetof(BSFaceGenNiNode, parentIndex) == 0x38, "BSFaceGenNiNode layout");
static_assert(offsetof(BSFaceGenNiNode, unk3C) == 0x3C, "BSFaceGenNiNode layout");
static_assert(offsetof(BSFaceGenNiNode, collisionObject) == 0x40, "BSFaceGenNiNode layout");
static_assert(offsetof(BSFaceGenNiNode, local) == 0x48, "BSFaceGenNiNode layout");
static_assert(offsetof(BSFaceGenNiNode, world) == 0x7C, "BSFaceGenNiNode layout");
static_assert(offsetof(BSFaceGenNiNode, previousWorld) == 0xB0, "BSFaceGenNiNode layout");
static_assert(offsetof(BSFaceGenNiNode, worldBound) == 0xE4, "BSFaceGenNiNode layout");
static_assert(offsetof(BSFaceGenNiNode, flags) == 0xF4, "BSFaceGenNiNode layout");
static_assert(offsetof(BSFaceGenNiNode, userData) == 0xF8, "BSFaceGenNiNode layout");
static_assert(offsetof(BSFaceGenNiNode, fadeAmount) == 0x100, "BSFaceGenNiNode layout");
static_assert(offsetof(BSFaceGenNiNode, lastUpdatedFrameCounter) == 0x104, "BSFaceGenNiNode layout");
static_assert(offsetof(BSFaceGenNiNode, lodMode) == 0x108, "BSFaceGenNiNode layout");
static_assert(offsetof(BSFaceGenNiNode, flags02) == 0x109, "BSFaceGenNiNode layout");
static_assert(offsetof(BSFaceGenNiNode, unk10A) == 0x10A, "BSFaceGenNiNode layout");
static_assert(offsetof(BSFaceGenNiNode, pad10C) == 0x10C, "BSFaceGenNiNode layout");
static_assert(offsetof(BSFaceGenNiNode, children) == 0x110, "BSFaceGenNiNode layout");
static_assert(offsetof(BSFaceGenNiNode, baseRotation) == 0x128, "BSFaceGenNiNode layout");
static_assert(offsetof(BSFaceGenNiNode, pad14C) == 0x14C, "BSFaceGenNiNode layout");
static_assert(offsetof(BSFaceGenNiNode, animationData) == 0x150, "BSFaceGenNiNode layout");
static_assert(offsetof(BSFaceGenNiNode, lastTime) == 0x158, "BSFaceGenNiNode layout");
static_assert(offsetof(BSFaceGenNiNode, refHandle) == 0x15C, "BSFaceGenNiNode layout");
static_assert(offsetof(BSFaceGenNiNode, flags_160) == 0x160, "BSFaceGenNiNode layout");
static_assert(offsetof(BSFaceGenNiNode, pad162) == 0x162, "BSFaceGenNiNode layout");
static_assert(offsetof(BSFaceGenNiNode, pad164) == 0x164, "BSFaceGenNiNode layout");
