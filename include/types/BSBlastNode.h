// BSBlastNode -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSBlastNode.cpp;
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
struct BSBlastNode;

struct NiCloningProcess;  // classhdr: method type
struct BSBlastNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSBlastNode* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSBlastNode* self);
    /* 002 */ void* (*GetRTTI)(BSBlastNode* self);
    /* 003 */ NiNode* (*AsNode)(BSBlastNode* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSBlastNode* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSBlastNode* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSBlastNode* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSBlastNode* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSBlastNode* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSBlastNode* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSBlastNode* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSBlastNode* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSBlastNode* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSBlastNode* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSBlastNode* self);
    /* 00F */ void* (*AsNiTriShape)(BSBlastNode* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSBlastNode* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSBlastNode* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSBlastNode* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSBlastNode* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSBlastNode* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSBlastNode* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSBlastNode* self);
    /* 017 */ NiObject* (*CreateClone)(BSBlastNode* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSBlastNode* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSBlastNode* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSBlastNode* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSBlastNode* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSBlastNode* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSBlastNode* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSBlastNode* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSBlastNode* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSBlastNode* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSBlastNode* self);
    /* 022 */ void* (*GetGroup)(BSBlastNode* self);
    /* 023 */ void (*SetGroup)(BSBlastNode* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSBlastNode* self);
    /* 025 */ void (*UpdateControllers)(BSBlastNode* self, void* data);
    /* 026 */ void (*PerformOp)(BSBlastNode* self, void* func);
    /* 027 */ void (*AttachProperty)(BSBlastNode* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSBlastNode* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSBlastNode* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSBlastNode* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSBlastNode* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSBlastNode* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSBlastNode* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSBlastNode* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSBlastNode* self);
    /* 030 */ void (*UpdateWorldData)(BSBlastNode* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSBlastNode* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSBlastNode* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSBlastNode* self);
    /* 034 */ void (*OnVisible)(BSBlastNode* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void (*AttachChild)(BSBlastNode* self, NiAVObject* child, bool firstAvail);
    /* 036 */ void (*InsertChildAt)(BSBlastNode* self, uint32_t idx, NiAVObject* child);
    /* 037 */ void (*DetachChild1)(BSBlastNode* self, NiAVObject* child, void* childOut);
    /* 038 */ void (*DetachChild2)(BSBlastNode* self, NiAVObject* child);
    /* 039 */ void (*DetachChildAt1)(BSBlastNode* self, uint32_t idx, void* childOut);
    /* 03A */ void (*DetachChildAt2)(BSBlastNode* self, uint32_t idx);
    /* 03B */ void (*SetAt1)(BSBlastNode* self, uint32_t idx, NiAVObject* child, void* childOut);
    /* 03C */ void (*SetAt2)(BSBlastNode* self, uint32_t idx, NiAVObject* child);
    /* 03D */ void (*UpdateUpwardPass)(BSBlastNode* self, void* data);
    /* 03E */ void* ParseNameForRanges;  // src: FO4_PDB
};
static_assert(sizeof(BSBlastNode_vtbl) == 0x1F8, "BSBlastNode vtable");

struct BSBlastNode : public BSRangeNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSBlastNode();                      // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fdfc40
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fdf9f0
    virtual void LoadBinary(NiStream* s) override;      // slot 018  retail: sub_140fdfaa0
    virtual void LinkObject(NiStream* s /* src: GUESS (high) */) override; // slot 019  retail: sub_140fdfab0
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream /* src: GUESS (medium) */) override; // slot 01A  sub_140fdfac0
    virtual void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  retail: sub_140fdfae0
    virtual bool IsEqual(NiObject* object /* src: GUESS (high) */) override; // slot 01C  retail: sub_140fdfaf0

    // flat union member was: const BSBlastNode_vtbl* vtbl;                 // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSBlastNode* CreateClone(NiCloningProcess* arCloneData /* name src: FO4_PDB */ /* src: GUESS (low) */);     // sub_140fdf9f0
    SKD_METHOD BSBlastNode* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140fdfc00
    static __declspec(noinline) BSBlastNode* Create();            // sub_140fdfb00
    static __declspec(noinline) BSBlastNode* Create_140fdfb80();  // sub_140fdfb80
};

static_assert(sizeof(BSBlastNode) == 0x130, "BSBlastNode layout");
static_assert(offsetof(BSBlastNode, _refCount) == 0x08, "BSBlastNode layout");
static_assert(offsetof(BSBlastNode, unk0C) == 0x0C, "BSBlastNode layout");
static_assert(offsetof(BSBlastNode, name) == 0x10, "BSBlastNode layout");
static_assert(offsetof(BSBlastNode, controllers) == 0x18, "BSBlastNode layout");
static_assert(offsetof(BSBlastNode, extra) == 0x20, "BSBlastNode layout");
static_assert(offsetof(BSBlastNode, extraDataSize) == 0x28, "BSBlastNode layout");
static_assert(offsetof(BSBlastNode, maxSize) == 0x2A, "BSBlastNode layout");
static_assert(offsetof(BSBlastNode, pad2C) == 0x2C, "BSBlastNode layout");
static_assert(offsetof(BSBlastNode, parent) == 0x30, "BSBlastNode layout");
static_assert(offsetof(BSBlastNode, parentIndex) == 0x38, "BSBlastNode layout");
static_assert(offsetof(BSBlastNode, unk3C) == 0x3C, "BSBlastNode layout");
static_assert(offsetof(BSBlastNode, collisionObject) == 0x40, "BSBlastNode layout");
static_assert(offsetof(BSBlastNode, local) == 0x48, "BSBlastNode layout");
static_assert(offsetof(BSBlastNode, world) == 0x7C, "BSBlastNode layout");
static_assert(offsetof(BSBlastNode, previousWorld) == 0xB0, "BSBlastNode layout");
static_assert(offsetof(BSBlastNode, worldBound) == 0xE4, "BSBlastNode layout");
static_assert(offsetof(BSBlastNode, flags) == 0xF4, "BSBlastNode layout");
static_assert(offsetof(BSBlastNode, userData) == 0xF8, "BSBlastNode layout");
static_assert(offsetof(BSBlastNode, fadeAmount) == 0x100, "BSBlastNode layout");
static_assert(offsetof(BSBlastNode, lastUpdatedFrameCounter) == 0x104, "BSBlastNode layout");
static_assert(offsetof(BSBlastNode, lodMode) == 0x108, "BSBlastNode layout");
static_assert(offsetof(BSBlastNode, flags02) == 0x109, "BSBlastNode layout");
static_assert(offsetof(BSBlastNode, unk10A) == 0x10A, "BSBlastNode layout");
static_assert(offsetof(BSBlastNode, pad10C) == 0x10C, "BSBlastNode layout");
static_assert(offsetof(BSBlastNode, children) == 0x110, "BSBlastNode layout");
static_assert(offsetof(BSBlastNode, enabled) == 0x128, "BSBlastNode layout");
static_assert(offsetof(BSBlastNode, current) == 0x129, "BSBlastNode layout");
static_assert(offsetof(BSBlastNode, min) == 0x12A, "BSBlastNode layout");
static_assert(offsetof(BSBlastNode, max) == 0x12B, "BSBlastNode layout");
