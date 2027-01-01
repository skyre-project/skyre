// BSLeafAnimNode -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSLeafAnimNode/BSLeafAnimNode.cpp;
// keep it in step with the class file.
// REAL BASES: BSFadeNode at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSFadeNode=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSFadeNode.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTreeNode;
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
struct BSLeafAnimNode;

struct NiCloningProcess;  // classhdr: method type
struct BSLeafAnimNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSLeafAnimNode* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSLeafAnimNode* self);
    /* 002 */ void* (*GetRTTI)(BSLeafAnimNode* self);
    /* 003 */ NiNode* (*AsNode)(BSLeafAnimNode* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSLeafAnimNode* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSLeafAnimNode* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSLeafAnimNode* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSLeafAnimNode* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSLeafAnimNode* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSLeafAnimNode* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSLeafAnimNode* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSLeafAnimNode* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSLeafAnimNode* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSLeafAnimNode* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSLeafAnimNode* self);
    /* 00F */ void* (*AsNiTriShape)(BSLeafAnimNode* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSLeafAnimNode* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSLeafAnimNode* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSLeafAnimNode* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSLeafAnimNode* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSLeafAnimNode* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSLeafAnimNode* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSLeafAnimNode* self);
    /* 017 */ NiObject* (*CreateClone)(BSLeafAnimNode* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSLeafAnimNode* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSLeafAnimNode* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSLeafAnimNode* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSLeafAnimNode* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSLeafAnimNode* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSLeafAnimNode* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSLeafAnimNode* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSLeafAnimNode* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSLeafAnimNode* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSLeafAnimNode* self);
    /* 022 */ void* (*GetGroup)(BSLeafAnimNode* self);
    /* 023 */ void (*SetGroup)(BSLeafAnimNode* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSLeafAnimNode* self);
    /* 025 */ void (*UpdateControllers)(BSLeafAnimNode* self, void* data);
    /* 026 */ void (*PerformOp)(BSLeafAnimNode* self, void* func);
    /* 027 */ void (*AttachProperty)(BSLeafAnimNode* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSLeafAnimNode* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSLeafAnimNode* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSLeafAnimNode* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSLeafAnimNode* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSLeafAnimNode* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSLeafAnimNode* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSLeafAnimNode* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSLeafAnimNode* self);
    /* 030 */ void (*UpdateWorldData)(BSLeafAnimNode* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSLeafAnimNode* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSLeafAnimNode* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSLeafAnimNode* self);
    /* 034 */ void (*OnVisible)(BSLeafAnimNode* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void (*AttachChild)(BSLeafAnimNode* self, NiAVObject* child, bool firstAvail);
    /* 036 */ void (*InsertChildAt)(BSLeafAnimNode* self, uint32_t idx, NiAVObject* child);
    /* 037 */ void (*DetachChild1)(BSLeafAnimNode* self, NiAVObject* child, void* childOut);
    /* 038 */ void (*DetachChild2)(BSLeafAnimNode* self, NiAVObject* child);
    /* 039 */ void (*DetachChildAt1)(BSLeafAnimNode* self, uint32_t idx, void* childOut);
    /* 03A */ void (*DetachChildAt2)(BSLeafAnimNode* self, uint32_t idx);
    /* 03B */ void (*SetAt1)(BSLeafAnimNode* self, uint32_t idx, NiAVObject* child, void* childOut);
    /* 03C */ void (*SetAt2)(BSLeafAnimNode* self, uint32_t idx, NiAVObject* child);
    /* 03D */ void (*UpdateUpwardPass)(BSLeafAnimNode* self, void* data);
    /* 03E */ BSTreeNode* (*AsTreeNode)(BSLeafAnimNode* self);
    /* 03F */ BSLeafAnimNode* (*AsLeafAnimNode)(BSLeafAnimNode* self);
};
static_assert(sizeof(BSLeafAnimNode_vtbl) == 0x200, "BSLeafAnimNode vtable");

struct BSLeafAnimNode : public BSFadeNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSLeafAnimNode();                   // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1414e8b30
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_1414e8770
    virtual void LoadBinary(NiStream* s) override;      // slot 018  retail: sub_1414e8820
    virtual void LinkObject(NiStream* s /* src: GUESS (high) */) override; // slot 019  retail: sub_1414e8830
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream) override; // slot 01A  sub_1414e8840
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_1414e8860
    virtual bool IsEqual(NiObject* object /* src: GUESS (high) */) override; // slot 01C  retail: sub_1414e8870
    virtual SKD_METHOD void OnVisible(NiCullingProcess* context /* src: GUESS (medium) */, int alphaGroupIndex /* src: GUESS (low) */) override; // slot 034  sub_1414e89d0
    virtual BSLeafAnimNode* AsLeafAnimNode() override;  // slot 03F  retail: sub_1414e8b40

    // flat union member was: const BSLeafAnimNode_vtbl* vtbl;              // classhdr: vtable access

    float sqrDistanceToCamera;                // 158  // src: FO4_PDB (confidence: high) (BSLeafAnimNode::fSqrDistanceToCamera; the shaders take its square root)
    float leafAmplitudeRefr;                  // 15C  // src: FO4_PDB (confidence: high) BSLeafAnimNode::fLeafAmplitudeRefr (AddTree and AddSkinnedTree copy the tree form's leaf amplitude here)
    float leafFrequency;                      // 160  // src: FO4_PDB (confidence: high) BSLeafAnimNode::fLeafFrequency (AddTree and AddSkinnedTree copy the tree form's leaf frequency here)
    float runningTime;                        // 164  // src: FO4_PDB (confidence: high) BSLeafAnimNode::fRunningTime (added to a table value and scaled for branch wind noise in both games)
    float previousTimer;                      // 168  // src: FO4_PDB (confidence: high) (BSLeafAnimNode::fPreviousTimer)
    unsigned char _pad_16C[0x4];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void* CreateClone(NiCloningProcess* arCloneData /* name src: FO4_PDB */); // sub_1414e8770
    __declspec(noinline) BSLeafAnimNode* Construct_1414e88f0();   // sub_1414e88f0
    __declspec(noinline) BSLeafAnimNode* Construct_1414e8950(volatile signed int* ctorArg /* src: GUESS (low) */); // sub_1414e8950
    SKD_METHOD BSLeafAnimNode* DeletingDtor(unsigned int flags /* src: GUESS (medium) (bit 0 selects free) */);       // sub_1414e8af0
    static __declspec(noinline) BSLeafAnimNode* Create();         // sub_1414e8880
    static __declspec(noinline) void* Create_1414e8a90();         // sub_1414e8a90
};

static_assert(sizeof(BSLeafAnimNode) == 0x170, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, _refCount) == 0x08, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, unk0C) == 0x0C, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, name) == 0x10, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, controllers) == 0x18, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, extra) == 0x20, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, extraDataSize) == 0x28, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, maxSize) == 0x2A, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, pad2C) == 0x2C, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, parent) == 0x30, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, parentIndex) == 0x38, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, unk3C) == 0x3C, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, collisionObject) == 0x40, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, local) == 0x48, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, world) == 0x7C, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, previousWorld) == 0xB0, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, worldBound) == 0xE4, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, flags) == 0xF4, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, userData) == 0xF8, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, fadeAmount) == 0x100, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, lastUpdatedFrameCounter) == 0x104, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, lodMode) == 0x108, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, flags02) == 0x109, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, unk10A) == 0x10A, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, pad10C) == 0x10C, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, children) == 0x110, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, fadeNodeMinNearDistance) == 0x128, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, farDistSqr) == 0x12C, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, currentFade) == 0x130, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, boundRadius) == 0x134, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, timeSinceUpdate) == 0x138, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, frameCounter) == 0x13C, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, previousMaxes) == 0x140, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, currentShaderLODLevel) == 0x144, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, previousShaderLODLevel) == 0x148, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, meshLODFadeAmount) == 0x14C, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, unk150) == 0x150, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, meshLODLevels) == 0x152, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, fadeStateFlags) == 0x153, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, canStippleFade) == 0x154, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, unk155) == 0x155, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, unk156) == 0x156, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, leafAmplitudeRefr) == 0x15C, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, leafFrequency) == 0x160, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, runningTime) == 0x164, "BSLeafAnimNode layout");
static_assert(offsetof(BSLeafAnimNode, previousTimer) == 0x168, "BSLeafAnimNode layout");
