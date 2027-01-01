// BSNiNode -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSNiNode.cpp;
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
struct BSNiNode;

struct BSNiNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSNiNode* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSNiNode* self);
    /* 002 */ void* (*GetRTTI)(BSNiNode* self);
    /* 003 */ NiNode* (*AsNode)(BSNiNode* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSNiNode* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSNiNode* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSNiNode* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSNiNode* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSNiNode* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSNiNode* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSNiNode* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSNiNode* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSNiNode* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSNiNode* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSNiNode* self);
    /* 00F */ void* (*AsNiTriShape)(BSNiNode* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSNiNode* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSNiNode* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSNiNode* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSNiNode* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSNiNode* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSNiNode* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSNiNode* self);
    /* 017 */ NiObject* (*CreateClone)(BSNiNode* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSNiNode* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSNiNode* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSNiNode* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSNiNode* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSNiNode* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSNiNode* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSNiNode* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSNiNode* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSNiNode* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSNiNode* self);
    /* 022 */ void* (*GetGroup)(BSNiNode* self);
    /* 023 */ void (*SetGroup)(BSNiNode* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSNiNode* self);
    /* 025 */ void (*UpdateControllers)(BSNiNode* self, void* data);
    /* 026 */ void (*PerformOp)(BSNiNode* self, void* func);
    /* 027 */ void (*AttachProperty)(BSNiNode* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSNiNode* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSNiNode* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSNiNode* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSNiNode* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSNiNode* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSNiNode* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSNiNode* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSNiNode* self);
    /* 030 */ void (*UpdateWorldData)(BSNiNode* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSNiNode* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSNiNode* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSNiNode* self);
    /* 034 */ void (*OnVisible)(BSNiNode* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void (*AttachChild)(BSNiNode* self, NiAVObject* child, bool firstAvail);
    /* 036 */ void (*InsertChildAt)(BSNiNode* self, uint32_t idx, NiAVObject* child);
    /* 037 */ void (*DetachChild1)(BSNiNode* self, NiAVObject* child, void* childOut);
    /* 038 */ void (*DetachChild2)(BSNiNode* self, NiAVObject* child);
    /* 039 */ void (*DetachChildAt1)(BSNiNode* self, uint32_t idx, void* childOut);
    /* 03A */ void (*DetachChildAt2)(BSNiNode* self, uint32_t idx);
    /* 03B */ void (*SetAt1)(BSNiNode* self, uint32_t idx, NiAVObject* child, void* childOut);
    /* 03C */ void (*SetAt2)(BSNiNode* self, uint32_t idx, NiAVObject* child);
    /* 03D */ void (*UpdateUpwardPass)(BSNiNode* self, void* data);
};
static_assert(sizeof(BSNiNode_vtbl) == 0x1F0, "BSNiNode vtable");

struct BSNiNode : public NiNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSNiNode();                         // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_141005490
    virtual __declspec(noinline) NiObject* CreateClone(void* cloning) override; // slot 017  sub_141004f80

    // flat union member was: const BSNiNode_vtbl* vtbl;                    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSNiNode* Construct_141005040();         // sub_141005040
    SKD_METHOD BSNiNode* Construct_141005070(char* src /* src: GUESS (high) */, bool checkRtti /* src: GUESS (medium) */); // sub_141005070
    SKD_METHOD BSNiNode* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141005450
    static SKD_METHOD int SetNewName(void* self__p, const char* suffix /* src: GUESS (medium) */); // sub_141005390
    SKD_METHOD void CopyMembers_141005030(void* b, void* c); // sub_141005030
};

static_assert(sizeof(BSNiNode) == 0x128, "BSNiNode layout");
static_assert(offsetof(BSNiNode, _refCount) == 0x08, "BSNiNode layout");
static_assert(offsetof(BSNiNode, unk0C) == 0x0C, "BSNiNode layout");
static_assert(offsetof(BSNiNode, name) == 0x10, "BSNiNode layout");
static_assert(offsetof(BSNiNode, controllers) == 0x18, "BSNiNode layout");
static_assert(offsetof(BSNiNode, extra) == 0x20, "BSNiNode layout");
static_assert(offsetof(BSNiNode, extraDataSize) == 0x28, "BSNiNode layout");
static_assert(offsetof(BSNiNode, maxSize) == 0x2A, "BSNiNode layout");
static_assert(offsetof(BSNiNode, pad2C) == 0x2C, "BSNiNode layout");
static_assert(offsetof(BSNiNode, parent) == 0x30, "BSNiNode layout");
static_assert(offsetof(BSNiNode, parentIndex) == 0x38, "BSNiNode layout");
static_assert(offsetof(BSNiNode, unk3C) == 0x3C, "BSNiNode layout");
static_assert(offsetof(BSNiNode, collisionObject) == 0x40, "BSNiNode layout");
static_assert(offsetof(BSNiNode, local) == 0x48, "BSNiNode layout");
static_assert(offsetof(BSNiNode, world) == 0x7C, "BSNiNode layout");
static_assert(offsetof(BSNiNode, previousWorld) == 0xB0, "BSNiNode layout");
static_assert(offsetof(BSNiNode, worldBound) == 0xE4, "BSNiNode layout");
static_assert(offsetof(BSNiNode, flags) == 0xF4, "BSNiNode layout");
static_assert(offsetof(BSNiNode, userData) == 0xF8, "BSNiNode layout");
static_assert(offsetof(BSNiNode, fadeAmount) == 0x100, "BSNiNode layout");
static_assert(offsetof(BSNiNode, lastUpdatedFrameCounter) == 0x104, "BSNiNode layout");
static_assert(offsetof(BSNiNode, lodMode) == 0x108, "BSNiNode layout");
static_assert(offsetof(BSNiNode, flags02) == 0x109, "BSNiNode layout");
static_assert(offsetof(BSNiNode, unk10A) == 0x10A, "BSNiNode layout");
static_assert(offsetof(BSNiNode, pad10C) == 0x10C, "BSNiNode layout");
static_assert(offsetof(BSNiNode, children) == 0x110, "BSNiNode layout");
