// BSTempNodeManager -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTempNodeManager.cpp;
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
struct BSTempNodeManager;

struct NiUpdateData;  // classhdr: method type
struct BSTempNodeManager_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSTempNodeManager* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSTempNodeManager* self);
    /* 002 */ void* (*GetRTTI)(BSTempNodeManager* self);
    /* 003 */ NiNode* (*AsNode)(BSTempNodeManager* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSTempNodeManager* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSTempNodeManager* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSTempNodeManager* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSTempNodeManager* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSTempNodeManager* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSTempNodeManager* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSTempNodeManager* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSTempNodeManager* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSTempNodeManager* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSTempNodeManager* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSTempNodeManager* self);
    /* 00F */ void* (*AsNiTriShape)(BSTempNodeManager* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSTempNodeManager* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSTempNodeManager* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSTempNodeManager* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSTempNodeManager* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSTempNodeManager* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSTempNodeManager* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSTempNodeManager* self);
    /* 017 */ NiObject* (*CreateClone)(BSTempNodeManager* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSTempNodeManager* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSTempNodeManager* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSTempNodeManager* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSTempNodeManager* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSTempNodeManager* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSTempNodeManager* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSTempNodeManager* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSTempNodeManager* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSTempNodeManager* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSTempNodeManager* self);
    /* 022 */ void* (*GetGroup)(BSTempNodeManager* self);
    /* 023 */ void (*SetGroup)(BSTempNodeManager* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSTempNodeManager* self);
    /* 025 */ void (*UpdateControllers)(BSTempNodeManager* self, void* data);
    /* 026 */ void (*PerformOp)(BSTempNodeManager* self, void* func);
    /* 027 */ void (*AttachProperty)(BSTempNodeManager* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSTempNodeManager* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSTempNodeManager* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSTempNodeManager* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSTempNodeManager* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSTempNodeManager* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSTempNodeManager* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSTempNodeManager* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSTempNodeManager* self);
    /* 030 */ void (*UpdateWorldData)(BSTempNodeManager* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSTempNodeManager* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSTempNodeManager* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSTempNodeManager* self);
    /* 034 */ void (*OnVisible)(BSTempNodeManager* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void (*AttachChild)(BSTempNodeManager* self, NiAVObject* child, bool firstAvail);
    /* 036 */ void (*InsertChildAt)(BSTempNodeManager* self, uint32_t idx, NiAVObject* child);
    /* 037 */ void (*DetachChild1)(BSTempNodeManager* self, NiAVObject* child, void* childOut);
    /* 038 */ void (*DetachChild2)(BSTempNodeManager* self, NiAVObject* child);
    /* 039 */ void (*DetachChildAt1)(BSTempNodeManager* self, uint32_t idx, void* childOut);
    /* 03A */ void (*DetachChildAt2)(BSTempNodeManager* self, uint32_t idx);
    /* 03B */ void (*SetAt1)(BSTempNodeManager* self, uint32_t idx, NiAVObject* child, void* childOut);
    /* 03C */ void (*SetAt2)(BSTempNodeManager* self, uint32_t idx, NiAVObject* child);
    /* 03D */ void (*UpdateUpwardPass)(BSTempNodeManager* self, void* data);
};
static_assert(sizeof(BSTempNodeManager_vtbl) == 0x1F0, "BSTempNodeManager vtable");

struct BSTempNodeManager : public NiNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTempNodeManager();                // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1401b4c30
    virtual SKD_METHOD void UpdateDownwardPass(NiUpdateData* ctx__p /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) override; // slot 02C  sub_140fd8fc0
    virtual void* UpdateSelectedDownwardPass(void* ctx__p /* src: GUESS (low) */, unsigned arg2) override; // slot 02D  retail: sub_140fd9010
    virtual void* UpdateRigidDownwardPass(NiUpdateData* ctx) override; // slot 02E  retail: sub_140fd9060

    // flat union member was: const BSTempNodeManager_vtbl* vtbl;           // classhdr: vtable access

    float lastUpdateTime;                     // 128  // src: GUESS (confidence: medium) (its difference from the new value is taken off each temp node's timer)
    unsigned char _pad_12C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSTempNodeManager* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1401b4570
    SKD_METHOD void UpdateSelectedDownwardPass(NiUpdateData* ctx /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */); // sub_140fd9010
    SKD_METHOD void UpdateRigidDownwardPass(NiUpdateData* upd /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */);      // sub_140fd9060
    SKD_METHOD long long UpdateTempNodeTimers_d90b0(float weight /* src: GUESS (medium) */); // sub_140fd90b0
};

static_assert(sizeof(BSTempNodeManager) == 0x130, "BSTempNodeManager layout");
static_assert(offsetof(BSTempNodeManager, _refCount) == 0x08, "BSTempNodeManager layout");
static_assert(offsetof(BSTempNodeManager, unk0C) == 0x0C, "BSTempNodeManager layout");
static_assert(offsetof(BSTempNodeManager, name) == 0x10, "BSTempNodeManager layout");
static_assert(offsetof(BSTempNodeManager, controllers) == 0x18, "BSTempNodeManager layout");
static_assert(offsetof(BSTempNodeManager, extra) == 0x20, "BSTempNodeManager layout");
static_assert(offsetof(BSTempNodeManager, extraDataSize) == 0x28, "BSTempNodeManager layout");
static_assert(offsetof(BSTempNodeManager, maxSize) == 0x2A, "BSTempNodeManager layout");
static_assert(offsetof(BSTempNodeManager, pad2C) == 0x2C, "BSTempNodeManager layout");
static_assert(offsetof(BSTempNodeManager, parent) == 0x30, "BSTempNodeManager layout");
static_assert(offsetof(BSTempNodeManager, parentIndex) == 0x38, "BSTempNodeManager layout");
static_assert(offsetof(BSTempNodeManager, unk3C) == 0x3C, "BSTempNodeManager layout");
static_assert(offsetof(BSTempNodeManager, collisionObject) == 0x40, "BSTempNodeManager layout");
static_assert(offsetof(BSTempNodeManager, local) == 0x48, "BSTempNodeManager layout");
static_assert(offsetof(BSTempNodeManager, world) == 0x7C, "BSTempNodeManager layout");
static_assert(offsetof(BSTempNodeManager, previousWorld) == 0xB0, "BSTempNodeManager layout");
static_assert(offsetof(BSTempNodeManager, worldBound) == 0xE4, "BSTempNodeManager layout");
static_assert(offsetof(BSTempNodeManager, flags) == 0xF4, "BSTempNodeManager layout");
static_assert(offsetof(BSTempNodeManager, userData) == 0xF8, "BSTempNodeManager layout");
static_assert(offsetof(BSTempNodeManager, fadeAmount) == 0x100, "BSTempNodeManager layout");
static_assert(offsetof(BSTempNodeManager, lastUpdatedFrameCounter) == 0x104, "BSTempNodeManager layout");
static_assert(offsetof(BSTempNodeManager, lodMode) == 0x108, "BSTempNodeManager layout");
static_assert(offsetof(BSTempNodeManager, flags02) == 0x109, "BSTempNodeManager layout");
static_assert(offsetof(BSTempNodeManager, unk10A) == 0x10A, "BSTempNodeManager layout");
static_assert(offsetof(BSTempNodeManager, pad10C) == 0x10C, "BSTempNodeManager layout");
static_assert(offsetof(BSTempNodeManager, children) == 0x110, "BSTempNodeManager layout");
static_assert(offsetof(BSTempNodeManager, lastUpdateTime) == 0x128, "BSTempNodeManager layout");
