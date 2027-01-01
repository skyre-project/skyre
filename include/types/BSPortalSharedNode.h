// BSPortalSharedNode -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSPortalSharedNode.cpp;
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
struct BSLight;
struct BSLines;
struct BSMultiBoundNode;
struct BSPortal;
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
struct BSPortalSharedNode;

struct BSPortalSharedNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSPortalSharedNode* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSPortalSharedNode* self);
    /* 002 */ void* (*GetRTTI)(BSPortalSharedNode* self);
    /* 003 */ NiNode* (*AsNode)(BSPortalSharedNode* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSPortalSharedNode* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSPortalSharedNode* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSPortalSharedNode* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSPortalSharedNode* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSPortalSharedNode* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSPortalSharedNode* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSPortalSharedNode* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSPortalSharedNode* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSPortalSharedNode* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSPortalSharedNode* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSPortalSharedNode* self);
    /* 00F */ void* (*AsNiTriShape)(BSPortalSharedNode* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSPortalSharedNode* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSPortalSharedNode* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSPortalSharedNode* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSPortalSharedNode* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSPortalSharedNode* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSPortalSharedNode* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSPortalSharedNode* self);
    /* 017 */ NiObject* (*CreateClone)(BSPortalSharedNode* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSPortalSharedNode* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSPortalSharedNode* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSPortalSharedNode* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSPortalSharedNode* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSPortalSharedNode* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSPortalSharedNode* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSPortalSharedNode* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSPortalSharedNode* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSPortalSharedNode* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSPortalSharedNode* self);
    /* 022 */ void* (*GetGroup)(BSPortalSharedNode* self);
    /* 023 */ void (*SetGroup)(BSPortalSharedNode* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSPortalSharedNode* self);
    /* 025 */ void (*UpdateControllers)(BSPortalSharedNode* self, void* data);
    /* 026 */ void (*PerformOp)(BSPortalSharedNode* self, void* func);
    /* 027 */ void (*AttachProperty)(BSPortalSharedNode* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSPortalSharedNode* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSPortalSharedNode* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSPortalSharedNode* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSPortalSharedNode* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSPortalSharedNode* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSPortalSharedNode* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSPortalSharedNode* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSPortalSharedNode* self);
    /* 030 */ void (*UpdateWorldData)(BSPortalSharedNode* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSPortalSharedNode* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSPortalSharedNode* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSPortalSharedNode* self);
    /* 034 */ void (*OnVisible)(BSPortalSharedNode* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void (*AttachChild)(BSPortalSharedNode* self, NiAVObject* child, bool firstAvail);
    /* 036 */ void (*InsertChildAt)(BSPortalSharedNode* self, uint32_t idx, NiAVObject* child);
    /* 037 */ void (*DetachChild1)(BSPortalSharedNode* self, NiAVObject* child, void* childOut);
    /* 038 */ void (*DetachChild2)(BSPortalSharedNode* self, NiAVObject* child);
    /* 039 */ void (*DetachChildAt1)(BSPortalSharedNode* self, uint32_t idx, void* childOut);
    /* 03A */ void (*DetachChildAt2)(BSPortalSharedNode* self, uint32_t idx);
    /* 03B */ void (*SetAt1)(BSPortalSharedNode* self, uint32_t idx, NiAVObject* child, void* childOut);
    /* 03C */ void (*SetAt2)(BSPortalSharedNode* self, uint32_t idx, NiAVObject* child);
    /* 03D */ void (*UpdateUpwardPass)(BSPortalSharedNode* self, void* data);
};
static_assert(sizeof(BSPortalSharedNode_vtbl) == 0x1F0, "BSPortalSharedNode vtable");

struct BSPortalSharedNode : public NiNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPortalSharedNode();               // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fea100
    virtual NiObject* CreateClone(void* ctx /* src: GUESS (medium) clone context passed to child CreateClone */) override; // slot 017  retail: sub_140fe9c20
    virtual SKD_METHOD void OnVisible(NiCullingProcess* process, int32_t alphaGroupIndex) override; // slot 034  sub_140fe9e20

    // flat union member was: const BSPortalSharedNode_vtbl* vtbl;          // classhdr: vtable access

    clib::BSTArray<BSLight*> lights;          // 128  BSTArray<BSLight*>
    BSPortal* portal;                         // 140

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void* Construct(BSPortal* owner);           // sub_140fe9d10
    SKD_METHOD void Destruct();                         // sub_140fe9d90
    SKD_METHOD BSPortalSharedNode* DeletingDtor(unsigned int flags);       // sub_140fea050
    SKD_METHOD void* CreateClone_140fe9c20();           // sub_140fe9c20
};

static_assert(sizeof(BSPortalSharedNode) == 0x148, "BSPortalSharedNode layout");
static_assert(offsetof(BSPortalSharedNode, _refCount) == 0x08, "BSPortalSharedNode layout");
static_assert(offsetof(BSPortalSharedNode, unk0C) == 0x0C, "BSPortalSharedNode layout");
static_assert(offsetof(BSPortalSharedNode, name) == 0x10, "BSPortalSharedNode layout");
static_assert(offsetof(BSPortalSharedNode, controllers) == 0x18, "BSPortalSharedNode layout");
static_assert(offsetof(BSPortalSharedNode, extra) == 0x20, "BSPortalSharedNode layout");
static_assert(offsetof(BSPortalSharedNode, extraDataSize) == 0x28, "BSPortalSharedNode layout");
static_assert(offsetof(BSPortalSharedNode, maxSize) == 0x2A, "BSPortalSharedNode layout");
static_assert(offsetof(BSPortalSharedNode, pad2C) == 0x2C, "BSPortalSharedNode layout");
static_assert(offsetof(BSPortalSharedNode, parent) == 0x30, "BSPortalSharedNode layout");
static_assert(offsetof(BSPortalSharedNode, parentIndex) == 0x38, "BSPortalSharedNode layout");
static_assert(offsetof(BSPortalSharedNode, unk3C) == 0x3C, "BSPortalSharedNode layout");
static_assert(offsetof(BSPortalSharedNode, collisionObject) == 0x40, "BSPortalSharedNode layout");
static_assert(offsetof(BSPortalSharedNode, local) == 0x48, "BSPortalSharedNode layout");
static_assert(offsetof(BSPortalSharedNode, world) == 0x7C, "BSPortalSharedNode layout");
static_assert(offsetof(BSPortalSharedNode, previousWorld) == 0xB0, "BSPortalSharedNode layout");
static_assert(offsetof(BSPortalSharedNode, worldBound) == 0xE4, "BSPortalSharedNode layout");
static_assert(offsetof(BSPortalSharedNode, flags) == 0xF4, "BSPortalSharedNode layout");
static_assert(offsetof(BSPortalSharedNode, userData) == 0xF8, "BSPortalSharedNode layout");
static_assert(offsetof(BSPortalSharedNode, fadeAmount) == 0x100, "BSPortalSharedNode layout");
static_assert(offsetof(BSPortalSharedNode, lastUpdatedFrameCounter) == 0x104, "BSPortalSharedNode layout");
static_assert(offsetof(BSPortalSharedNode, lodMode) == 0x108, "BSPortalSharedNode layout");
static_assert(offsetof(BSPortalSharedNode, flags02) == 0x109, "BSPortalSharedNode layout");
static_assert(offsetof(BSPortalSharedNode, unk10A) == 0x10A, "BSPortalSharedNode layout");
static_assert(offsetof(BSPortalSharedNode, pad10C) == 0x10C, "BSPortalSharedNode layout");
static_assert(offsetof(BSPortalSharedNode, children) == 0x110, "BSPortalSharedNode layout");
static_assert(offsetof(BSPortalSharedNode, lights) == 0x128, "BSPortalSharedNode layout");
static_assert(offsetof(BSPortalSharedNode, portal) == 0x140, "BSPortalSharedNode layout");
