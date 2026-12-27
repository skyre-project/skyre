// BSTempNode -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTempNode.cpp;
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
struct BSTempNode;

struct BSTempNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSTempNode* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSTempNode* self);
    /* 002 */ void* (*GetRTTI)(BSTempNode* self);
    /* 003 */ NiNode* (*AsNode)(BSTempNode* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSTempNode* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSTempNode* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSTempNode* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSTempNode* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSTempNode* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSTempNode* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSTempNode* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSTempNode* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSTempNode* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSTempNode* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSTempNode* self);
    /* 00F */ void* (*AsNiTriShape)(BSTempNode* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSTempNode* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSTempNode* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSTempNode* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSTempNode* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSTempNode* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSTempNode* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSTempNode* self);
    /* 017 */ NiObject* (*CreateClone)(BSTempNode* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSTempNode* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSTempNode* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSTempNode* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSTempNode* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSTempNode* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSTempNode* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSTempNode* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSTempNode* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSTempNode* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSTempNode* self);
    /* 022 */ void* (*GetGroup)(BSTempNode* self);
    /* 023 */ void (*SetGroup)(BSTempNode* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSTempNode* self);
    /* 025 */ void (*UpdateControllers)(BSTempNode* self, void* data);
    /* 026 */ void (*PerformOp)(BSTempNode* self, void* func);
    /* 027 */ void (*AttachProperty)(BSTempNode* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSTempNode* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSTempNode* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSTempNode* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSTempNode* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSTempNode* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSTempNode* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSTempNode* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSTempNode* self);
    /* 030 */ void (*UpdateWorldData)(BSTempNode* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSTempNode* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSTempNode* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSTempNode* self);
    /* 034 */ void (*OnVisible)(BSTempNode* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void (*AttachChild)(BSTempNode* self, NiAVObject* child, bool firstAvail);
    /* 036 */ void (*InsertChildAt)(BSTempNode* self, uint32_t idx, NiAVObject* child);
    /* 037 */ void (*DetachChild1)(BSTempNode* self, NiAVObject* child, void* childOut);
    /* 038 */ void (*DetachChild2)(BSTempNode* self, NiAVObject* child);
    /* 039 */ void (*DetachChildAt1)(BSTempNode* self, uint32_t idx, void* childOut);
    /* 03A */ void (*DetachChildAt2)(BSTempNode* self, uint32_t idx);
    /* 03B */ void (*SetAt1)(BSTempNode* self, uint32_t idx, NiAVObject* child, void* childOut);
    /* 03C */ void (*SetAt2)(BSTempNode* self, uint32_t idx, NiAVObject* child);
    /* 03D */ void (*UpdateUpwardPass)(BSTempNode* self, void* data);
};
static_assert(sizeof(BSTempNode_vtbl) == 0x1F0, "BSTempNode vtable");

struct BSTempNode : public NiNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTempNode();                       // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fd92b0

    // flat union member was: const BSTempNode_vtbl* vtbl;                  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSTempNode* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140fd9270
};

static_assert(sizeof(BSTempNode) == 0x128, "BSTempNode layout");
static_assert(offsetof(BSTempNode, _refCount) == 0x08, "BSTempNode layout");
static_assert(offsetof(BSTempNode, unk0C) == 0x0C, "BSTempNode layout");
static_assert(offsetof(BSTempNode, name) == 0x10, "BSTempNode layout");
static_assert(offsetof(BSTempNode, controllers) == 0x18, "BSTempNode layout");
static_assert(offsetof(BSTempNode, extra) == 0x20, "BSTempNode layout");
static_assert(offsetof(BSTempNode, extraDataSize) == 0x28, "BSTempNode layout");
static_assert(offsetof(BSTempNode, maxSize) == 0x2A, "BSTempNode layout");
static_assert(offsetof(BSTempNode, pad2C) == 0x2C, "BSTempNode layout");
static_assert(offsetof(BSTempNode, parent) == 0x30, "BSTempNode layout");
static_assert(offsetof(BSTempNode, parentIndex) == 0x38, "BSTempNode layout");
static_assert(offsetof(BSTempNode, unk3C) == 0x3C, "BSTempNode layout");
static_assert(offsetof(BSTempNode, collisionObject) == 0x40, "BSTempNode layout");
static_assert(offsetof(BSTempNode, local) == 0x48, "BSTempNode layout");
static_assert(offsetof(BSTempNode, world) == 0x7C, "BSTempNode layout");
static_assert(offsetof(BSTempNode, previousWorld) == 0xB0, "BSTempNode layout");
static_assert(offsetof(BSTempNode, worldBound) == 0xE4, "BSTempNode layout");
static_assert(offsetof(BSTempNode, flags) == 0xF4, "BSTempNode layout");
static_assert(offsetof(BSTempNode, userData) == 0xF8, "BSTempNode layout");
static_assert(offsetof(BSTempNode, fadeAmount) == 0x100, "BSTempNode layout");
static_assert(offsetof(BSTempNode, lastUpdatedFrameCounter) == 0x104, "BSTempNode layout");
static_assert(offsetof(BSTempNode, lodMode) == 0x108, "BSTempNode layout");
static_assert(offsetof(BSTempNode, flags02) == 0x109, "BSTempNode layout");
static_assert(offsetof(BSTempNode, unk10A) == 0x10A, "BSTempNode layout");
static_assert(offsetof(BSTempNode, pad10C) == 0x10C, "BSTempNode layout");
static_assert(offsetof(BSTempNode, children) == 0x110, "BSTempNode layout");
