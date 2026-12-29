// BSTreeNode -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTreeNode/BSTreeNode.cpp, src/engine/bscore/BSTreeNode/BSTreeNode_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSLeafAnimNode at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSLeafAnimNode=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSLeafAnimNode.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLeafAnimNode;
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
struct BSTreeNode;

struct BSStream;  // classhdr: method type
struct BSCullingProcess;  // classhdr: method type
struct NiCloningProcess;  // classhdr: method type
struct BSTreeNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSTreeNode* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSTreeNode* self);
    /* 002 */ void* (*GetRTTI)(BSTreeNode* self);
    /* 003 */ NiNode* (*AsNode)(BSTreeNode* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSTreeNode* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSTreeNode* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSTreeNode* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSTreeNode* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSTreeNode* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSTreeNode* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSTreeNode* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSTreeNode* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSTreeNode* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSTreeNode* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSTreeNode* self);
    /* 00F */ void* (*AsNiTriShape)(BSTreeNode* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSTreeNode* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSTreeNode* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSTreeNode* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSTreeNode* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSTreeNode* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSTreeNode* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSTreeNode* self);
    /* 017 */ NiObject* (*CreateClone)(BSTreeNode* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSTreeNode* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSTreeNode* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSTreeNode* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSTreeNode* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSTreeNode* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSTreeNode* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSTreeNode* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSTreeNode* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSTreeNode* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSTreeNode* self);
    /* 022 */ void* (*GetGroup)(BSTreeNode* self);
    /* 023 */ void (*SetGroup)(BSTreeNode* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSTreeNode* self);
    /* 025 */ void (*UpdateControllers)(BSTreeNode* self, void* data);
    /* 026 */ void (*PerformOp)(BSTreeNode* self, void* func);
    /* 027 */ void (*AttachProperty)(BSTreeNode* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSTreeNode* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSTreeNode* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSTreeNode* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSTreeNode* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSTreeNode* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSTreeNode* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSTreeNode* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSTreeNode* self);
    /* 030 */ void (*UpdateWorldData)(BSTreeNode* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSTreeNode* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSTreeNode* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSTreeNode* self);
    /* 034 */ void (*OnVisible)(BSTreeNode* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void (*AttachChild)(BSTreeNode* self, NiAVObject* child, bool firstAvail);
    /* 036 */ void (*InsertChildAt)(BSTreeNode* self, uint32_t idx, NiAVObject* child);
    /* 037 */ void (*DetachChild1)(BSTreeNode* self, NiAVObject* child, void* childOut);
    /* 038 */ void (*DetachChild2)(BSTreeNode* self, NiAVObject* child);
    /* 039 */ void (*DetachChildAt1)(BSTreeNode* self, uint32_t idx, void* childOut);
    /* 03A */ void (*DetachChildAt2)(BSTreeNode* self, uint32_t idx);
    /* 03B */ void (*SetAt1)(BSTreeNode* self, uint32_t idx, NiAVObject* child, void* childOut);
    /* 03C */ void (*SetAt2)(BSTreeNode* self, uint32_t idx, NiAVObject* child);
    /* 03D */ void (*UpdateUpwardPass)(BSTreeNode* self, void* data);
    /* 03E */ BSTreeNode* (*AsTreeNode)(BSTreeNode* self);
    /* 03F */ BSLeafAnimNode* (*AsLeafAnimNode)(BSTreeNode* self);
};
static_assert(sizeof(BSTreeNode_vtbl) == 0x200, "BSTreeNode vtable");

struct BSTreeNode : public BSLeafAnimNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTreeNode();                       // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1414e9e70
    virtual SKD_METHOD NiObject* CreateClone(void* arCloneData /* name src: FO4_PDB */) override; // slot 017  sub_1414e8b50
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_1414e8cb0
    virtual void LinkObject(NiStream* s /* src: GUESS (high) */) override; // slot 019  retail: sub_1414e8e30
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_1414e8ed0
    virtual SKD_METHOD void SaveBinary(NiStream* arStream /* name src: FO4_PDB */) override; // slot 01B  sub_1414e8f80
    virtual bool IsEqual(NiObject* object /* src: GUESS (high) */) override; // slot 01C  retail: sub_1414e9080
    virtual void ProcessClone(long long ctx__p /* src: GUESS (medium) */) override; // slot 01D  retail: sub_1414e9670
    virtual void OnVisible(NiCullingProcess* context /* src: GUESS (medium) */, int alphaGroupIndex /* src: GUESS (low) */) override; // slot 034  retail: sub_1414e93d0
    virtual BSTreeNode* AsTreeNode() override;          // slot 03E  retail: sub_1414e9e80

    // flat union member was: const BSTreeNode_vtbl* vtbl;                  // classhdr: vtable access

    uint32_t distanceBetweenLODTrees;         // 170  std::uint32_t  // src: FO4_PDB (confidence: high) BSTreeNode::fDistanceBetweenLODTrees (copied first in the same three value run in CopyMembers and CreateClone)
    uint32_t branchAnimationRangeStart;       // 174  std::uint32_t  // src: FO4_PDB +0x174 (old: unk174)
    uint32_t numBranchesToAnimate;            // 178  std::uint32_t  // src: FO4_PDB +0x178 (old: unk178)
    unsigned char _pad_17C[0x4];
    NiSwitchNode* switchNode;                 // 180  (run time: NiSwitchNode)  // src: GUESS (confidence: medium) +0x180 (old: unk180)
    clib::BSTArray<void> trunkBones;          // 188  BSTArray<void>  // src: FO4_PDB +0x188 (old: unk188)
    clib::BSTArray<void> branchBones;         // 1A0  BSTArray<void>  // src: FO4_PDB +0x1A0 (old: unk1A0)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long UpdateParticleOrientations(float* params /* src: GUESS (medium) */, char* particles /* src: GUESS (medium) */, char* matrixTable /* src: GUESS (medium) */, float timeScale /* src: GUESS (medium) */); // sub_140440330
    SKD_METHOD void* LinkObject(BSStream* arStream /* name src: FO4_PDB */);           // sub_1414e8e30
    SKD_METHOD bool RegisterStreamables_1414e8ed0(NiStream* arStream /* name src: FO4_PDB */); // sub_1414e8ed0
    SKD_METHOD BSTreeNode* Construct();                 // sub_1414e9100
    SKD_METHOD void Destruct();                         // sub_1414e9310
    SKD_METHOD void OnVisible(BSCullingProcess* context /* src: GUESS (low) */, unsigned long long cullFlags /* src: GUESS (low) */);           // sub_1414e93d0
    SKD_METHOD void ProcessClone(NiCloningProcess* arCloneData /* name src: FO4_PDB */);    // sub_1414e9670
    SKD_METHOD BSTreeNode* DeletingDtor(unsigned int flag) noexcept;       // sub_1414e9d20
    SKD_METHOD unsigned int CopyMembers(char* pDest /* name src: FO4_PDB */, long long arCloneData /* name src: FO4_PDB */ /* src: GUESS (low) */); // sub_1414e8c40
    static SKD_METHOD BSTreeNode* CreateObject();       // sub_1414e9090
    SKD_METHOD void KillSkinnedTreeData();              // sub_1414e9450
    SKD_METHOD BSMultiBoundNode* GetMultiBoundNode();   // sub_1414e9650
    SKD_METHOD int FindBones(BSTreeNode* context /* src: GUESS (low) */); // sub_1414e9890
    static SKD_METHOD void* Create_1414e98d0();         // sub_1414e98d0
};

static_assert(sizeof(BSTreeNode) == 0x1B8, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, _refCount) == 0x08, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, unk0C) == 0x0C, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, name) == 0x10, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, controllers) == 0x18, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, extra) == 0x20, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, extraDataSize) == 0x28, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, maxSize) == 0x2A, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, pad2C) == 0x2C, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, parent) == 0x30, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, parentIndex) == 0x38, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, unk3C) == 0x3C, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, collisionObject) == 0x40, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, local) == 0x48, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, world) == 0x7C, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, previousWorld) == 0xB0, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, worldBound) == 0xE4, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, flags) == 0xF4, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, userData) == 0xF8, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, fadeAmount) == 0x100, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, lastUpdatedFrameCounter) == 0x104, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, lodMode) == 0x108, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, flags02) == 0x109, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, unk10A) == 0x10A, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, pad10C) == 0x10C, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, children) == 0x110, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, fadeNodeMinNearDistance) == 0x128, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, farDistSqr) == 0x12C, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, currentFade) == 0x130, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, boundRadius) == 0x134, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, timeSinceUpdate) == 0x138, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, frameCounter) == 0x13C, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, previousMaxes) == 0x140, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, currentShaderLODLevel) == 0x144, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, previousShaderLODLevel) == 0x148, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, meshLODFadeAmount) == 0x14C, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, unk150) == 0x150, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, meshLODLevels) == 0x152, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, fadeStateFlags) == 0x153, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, canStippleFade) == 0x154, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, unk155) == 0x155, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, unk156) == 0x156, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, leafAmplitudeRefr) == 0x15C, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, leafFrequency) == 0x160, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, runningTime) == 0x164, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, unk168) == 0x168, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, distanceBetweenLODTrees) == 0x170, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, branchAnimationRangeStart) == 0x174, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, numBranchesToAnimate) == 0x178, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, switchNode) == 0x180, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, trunkBones) == 0x188, "BSTreeNode layout");
static_assert(offsetof(BSTreeNode, branchBones) == 0x1A0, "BSTreeNode layout");
