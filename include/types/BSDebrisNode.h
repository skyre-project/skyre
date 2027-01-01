// BSDebrisNode -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSDebrisNode.cpp;
// keep it in step with the class file.
// REAL BASES: BSRangeNode at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSRangeNode=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSRangeNode.h"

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
struct BSDebrisNode;

struct NiCloningProcess;  // classhdr: method type
struct BSDebrisNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSDebrisNode* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSDebrisNode* self);
    /* 002 */ void* (*GetRTTI)(BSDebrisNode* self);
    /* 003 */ NiNode* (*AsNode)(BSDebrisNode* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSDebrisNode* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSDebrisNode* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSDebrisNode* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSDebrisNode* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSDebrisNode* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSDebrisNode* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSDebrisNode* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSDebrisNode* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSDebrisNode* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSDebrisNode* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSDebrisNode* self);
    /* 00F */ void* (*AsNiTriShape)(BSDebrisNode* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSDebrisNode* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSDebrisNode* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSDebrisNode* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSDebrisNode* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSDebrisNode* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSDebrisNode* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSDebrisNode* self);
    /* 017 */ NiObject* (*CreateClone)(BSDebrisNode* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSDebrisNode* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSDebrisNode* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSDebrisNode* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSDebrisNode* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSDebrisNode* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSDebrisNode* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSDebrisNode* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSDebrisNode* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSDebrisNode* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSDebrisNode* self);
    /* 022 */ void* (*GetGroup)(BSDebrisNode* self);
    /* 023 */ void (*SetGroup)(BSDebrisNode* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSDebrisNode* self);
    /* 025 */ void (*UpdateControllers)(BSDebrisNode* self, void* data);
    /* 026 */ void (*PerformOp)(BSDebrisNode* self, void* func);
    /* 027 */ void (*AttachProperty)(BSDebrisNode* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSDebrisNode* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSDebrisNode* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSDebrisNode* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSDebrisNode* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSDebrisNode* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSDebrisNode* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSDebrisNode* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSDebrisNode* self);
    /* 030 */ void (*UpdateWorldData)(BSDebrisNode* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSDebrisNode* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSDebrisNode* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSDebrisNode* self);
    /* 034 */ void (*OnVisible)(BSDebrisNode* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void (*AttachChild)(BSDebrisNode* self, NiAVObject* child, bool firstAvail);
    /* 036 */ void (*InsertChildAt)(BSDebrisNode* self, uint32_t idx, NiAVObject* child);
    /* 037 */ void (*DetachChild1)(BSDebrisNode* self, NiAVObject* child, void* childOut);
    /* 038 */ void (*DetachChild2)(BSDebrisNode* self, NiAVObject* child);
    /* 039 */ void (*DetachChildAt1)(BSDebrisNode* self, uint32_t idx, void* childOut);
    /* 03A */ void (*DetachChildAt2)(BSDebrisNode* self, uint32_t idx);
    /* 03B */ void (*SetAt1)(BSDebrisNode* self, uint32_t idx, NiAVObject* child, void* childOut);
    /* 03C */ void (*SetAt2)(BSDebrisNode* self, uint32_t idx, NiAVObject* child);
    /* 03D */ void (*UpdateUpwardPass)(BSDebrisNode* self, void* data);
    /* 03E */ void* ParseNameForRanges;  // src: FO4_PDB
};
static_assert(sizeof(BSDebrisNode_vtbl) == 0x1F8, "BSDebrisNode vtable");

struct BSDebrisNode : public BSRangeNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSDebrisNode();                     // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fdfea0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fdfc50
    virtual void LoadBinary(NiStream* s) override;      // slot 018  retail: sub_140fdfd00
    virtual void LinkObject(NiStream* s /* src: GUESS (high) */) override; // slot 019  retail: sub_140fdfd10
    virtual SKD_METHOD bool RegisterStreamables(NiStream* context /* src: GUESS (low) */) override; // slot 01A  sub_140fdfd20
    virtual void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  retail: sub_140fdfd40
    virtual bool IsEqual(NiObject* object /* src: GUESS (high) */) override; // slot 01C  retail: sub_140fdfd50

    // flat union member was: const BSDebrisNode_vtbl* vtbl;                // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSDebrisNode* CreateClone(NiCloningProcess* bindCtx /* src: GUESS (low) */); // sub_140fdfc50
    SKD_METHOD BSDebrisNode* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140fdfe60
};

static_assert(sizeof(BSDebrisNode) == 0x130, "BSDebrisNode layout");
static_assert(offsetof(BSDebrisNode, _refCount) == 0x08, "BSDebrisNode layout");
static_assert(offsetof(BSDebrisNode, unk0C) == 0x0C, "BSDebrisNode layout");
static_assert(offsetof(BSDebrisNode, name) == 0x10, "BSDebrisNode layout");
static_assert(offsetof(BSDebrisNode, controllers) == 0x18, "BSDebrisNode layout");
static_assert(offsetof(BSDebrisNode, extra) == 0x20, "BSDebrisNode layout");
static_assert(offsetof(BSDebrisNode, extraDataSize) == 0x28, "BSDebrisNode layout");
static_assert(offsetof(BSDebrisNode, maxSize) == 0x2A, "BSDebrisNode layout");
static_assert(offsetof(BSDebrisNode, pad2C) == 0x2C, "BSDebrisNode layout");
static_assert(offsetof(BSDebrisNode, parent) == 0x30, "BSDebrisNode layout");
static_assert(offsetof(BSDebrisNode, parentIndex) == 0x38, "BSDebrisNode layout");
static_assert(offsetof(BSDebrisNode, unk3C) == 0x3C, "BSDebrisNode layout");
static_assert(offsetof(BSDebrisNode, collisionObject) == 0x40, "BSDebrisNode layout");
static_assert(offsetof(BSDebrisNode, local) == 0x48, "BSDebrisNode layout");
static_assert(offsetof(BSDebrisNode, world) == 0x7C, "BSDebrisNode layout");
static_assert(offsetof(BSDebrisNode, previousWorld) == 0xB0, "BSDebrisNode layout");
static_assert(offsetof(BSDebrisNode, worldBound) == 0xE4, "BSDebrisNode layout");
static_assert(offsetof(BSDebrisNode, flags) == 0xF4, "BSDebrisNode layout");
static_assert(offsetof(BSDebrisNode, userData) == 0xF8, "BSDebrisNode layout");
static_assert(offsetof(BSDebrisNode, fadeAmount) == 0x100, "BSDebrisNode layout");
static_assert(offsetof(BSDebrisNode, lastUpdatedFrameCounter) == 0x104, "BSDebrisNode layout");
static_assert(offsetof(BSDebrisNode, lodMode) == 0x108, "BSDebrisNode layout");
static_assert(offsetof(BSDebrisNode, flags02) == 0x109, "BSDebrisNode layout");
static_assert(offsetof(BSDebrisNode, unk10A) == 0x10A, "BSDebrisNode layout");
static_assert(offsetof(BSDebrisNode, pad10C) == 0x10C, "BSDebrisNode layout");
static_assert(offsetof(BSDebrisNode, children) == 0x110, "BSDebrisNode layout");
static_assert(offsetof(BSDebrisNode, enabled) == 0x128, "BSDebrisNode layout");
static_assert(offsetof(BSDebrisNode, current) == 0x129, "BSDebrisNode layout");
static_assert(offsetof(BSDebrisNode, min) == 0x12A, "BSDebrisNode layout");
static_assert(offsetof(BSDebrisNode, max) == 0x12B, "BSDebrisNode layout");
