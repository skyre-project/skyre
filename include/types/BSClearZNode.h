// BSClearZNode -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSClearZNode.cpp;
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
struct BSClearZNode;

struct NiCloningProcess;  // classhdr: method type
struct BSClearZNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSClearZNode* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSClearZNode* self);
    /* 002 */ void* (*GetRTTI)(BSClearZNode* self);
    /* 003 */ NiNode* (*AsNode)(BSClearZNode* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSClearZNode* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSClearZNode* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSClearZNode* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSClearZNode* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSClearZNode* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSClearZNode* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSClearZNode* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSClearZNode* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSClearZNode* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSClearZNode* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSClearZNode* self);
    /* 00F */ void* (*AsNiTriShape)(BSClearZNode* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSClearZNode* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSClearZNode* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSClearZNode* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSClearZNode* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSClearZNode* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSClearZNode* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSClearZNode* self);
    /* 017 */ NiObject* (*CreateClone)(BSClearZNode* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSClearZNode* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSClearZNode* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSClearZNode* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSClearZNode* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSClearZNode* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSClearZNode* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSClearZNode* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSClearZNode* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSClearZNode* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSClearZNode* self);
    /* 022 */ void* (*GetGroup)(BSClearZNode* self);
    /* 023 */ void (*SetGroup)(BSClearZNode* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSClearZNode* self);
    /* 025 */ void (*UpdateControllers)(BSClearZNode* self, void* data);
    /* 026 */ void (*PerformOp)(BSClearZNode* self, void* func);
    /* 027 */ void (*AttachProperty)(BSClearZNode* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSClearZNode* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSClearZNode* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSClearZNode* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSClearZNode* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSClearZNode* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSClearZNode* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSClearZNode* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSClearZNode* self);
    /* 030 */ void (*UpdateWorldData)(BSClearZNode* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSClearZNode* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSClearZNode* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSClearZNode* self);
    /* 034 */ void (*OnVisible)(BSClearZNode* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void (*AttachChild)(BSClearZNode* self, NiAVObject* child, bool firstAvail);
    /* 036 */ void (*InsertChildAt)(BSClearZNode* self, uint32_t idx, NiAVObject* child);
    /* 037 */ void (*DetachChild1)(BSClearZNode* self, NiAVObject* child, void* childOut);
    /* 038 */ void (*DetachChild2)(BSClearZNode* self, NiAVObject* child);
    /* 039 */ void (*DetachChildAt1)(BSClearZNode* self, uint32_t idx, void* childOut);
    /* 03A */ void (*DetachChildAt2)(BSClearZNode* self, uint32_t idx);
    /* 03B */ void (*SetAt1)(BSClearZNode* self, uint32_t idx, NiAVObject* child, void* childOut);
    /* 03C */ void (*SetAt2)(BSClearZNode* self, uint32_t idx, NiAVObject* child);
    /* 03D */ void (*UpdateUpwardPass)(BSClearZNode* self, void* data);
};
static_assert(sizeof(BSClearZNode_vtbl) == 0x1F0, "BSClearZNode vtable");

struct BSClearZNode : public NiNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSClearZNode();                     // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_141563c90
    virtual NiObject* CreateClone(void* ctx /* src: GUESS (medium) clone context passed to child CreateClone */) override; // slot 017  retail: sub_141563ac0
    virtual void OnVisible(NiCullingProcess* process /* src: GUESS (high) */, int32_t alphaGroupIndex /* src: GUESS (medium) */) override; // slot 034  retail: sub_141563c20

    // flat union member was: const BSClearZNode_vtbl* vtbl;                // classhdr: vtable access

    uint16_t changeFarClip;                   // 128  std::uint16_t  // src: FO4_PDB (confidence: medium) BSClearZNode::bChangeFarClip (old: unk128)
    unsigned char _pad_12A[0x2];
    uint32_t farClip;                         // 12C  std::uint32_t  // src: FO4_PDB (confidence: medium) BSClearZNode::fFarClip (old: unk12C)
    uint32_t nearClip;                        // 130  std::uint32_t  // src: FO4_PDB (confidence: medium) BSClearZNode::fNearClip (old: unk130)
    unsigned char _pad_134[0x4];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) long long CreateClone(NiCloningProcess* ctx /* src: GUESS (low) */); // sub_141563ac0
    SKD_METHOD BSClearZNode* Construct();               // sub_141563b90
    SKD_METHOD BSClearZNode* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_141563c30
};

static_assert(sizeof(BSClearZNode) == 0x138, "BSClearZNode layout");
static_assert(offsetof(BSClearZNode, _refCount) == 0x08, "BSClearZNode layout");
static_assert(offsetof(BSClearZNode, unk0C) == 0x0C, "BSClearZNode layout");
static_assert(offsetof(BSClearZNode, name) == 0x10, "BSClearZNode layout");
static_assert(offsetof(BSClearZNode, controllers) == 0x18, "BSClearZNode layout");
static_assert(offsetof(BSClearZNode, extra) == 0x20, "BSClearZNode layout");
static_assert(offsetof(BSClearZNode, extraDataSize) == 0x28, "BSClearZNode layout");
static_assert(offsetof(BSClearZNode, maxSize) == 0x2A, "BSClearZNode layout");
static_assert(offsetof(BSClearZNode, pad2C) == 0x2C, "BSClearZNode layout");
static_assert(offsetof(BSClearZNode, parent) == 0x30, "BSClearZNode layout");
static_assert(offsetof(BSClearZNode, parentIndex) == 0x38, "BSClearZNode layout");
static_assert(offsetof(BSClearZNode, unk3C) == 0x3C, "BSClearZNode layout");
static_assert(offsetof(BSClearZNode, collisionObject) == 0x40, "BSClearZNode layout");
static_assert(offsetof(BSClearZNode, local) == 0x48, "BSClearZNode layout");
static_assert(offsetof(BSClearZNode, world) == 0x7C, "BSClearZNode layout");
static_assert(offsetof(BSClearZNode, previousWorld) == 0xB0, "BSClearZNode layout");
static_assert(offsetof(BSClearZNode, worldBound) == 0xE4, "BSClearZNode layout");
static_assert(offsetof(BSClearZNode, flags) == 0xF4, "BSClearZNode layout");
static_assert(offsetof(BSClearZNode, userData) == 0xF8, "BSClearZNode layout");
static_assert(offsetof(BSClearZNode, fadeAmount) == 0x100, "BSClearZNode layout");
static_assert(offsetof(BSClearZNode, lastUpdatedFrameCounter) == 0x104, "BSClearZNode layout");
static_assert(offsetof(BSClearZNode, lodMode) == 0x108, "BSClearZNode layout");
static_assert(offsetof(BSClearZNode, flags02) == 0x109, "BSClearZNode layout");
static_assert(offsetof(BSClearZNode, unk10A) == 0x10A, "BSClearZNode layout");
static_assert(offsetof(BSClearZNode, pad10C) == 0x10C, "BSClearZNode layout");
static_assert(offsetof(BSClearZNode, children) == 0x110, "BSClearZNode layout");
static_assert(offsetof(BSClearZNode, changeFarClip) == 0x128, "BSClearZNode layout");
static_assert(offsetof(BSClearZNode, farClip) == 0x12C, "BSClearZNode layout");
static_assert(offsetof(BSClearZNode, nearClip) == 0x130, "BSClearZNode layout");
