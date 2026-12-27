// BSSkinnedDecalTriShape -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSSkinnedDecalTriShape.cpp;
// keep it in step with the class file.
// REAL BASES: BSTriShape at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTriShape=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTriShape.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSMultiIndexTriShape;
struct BSSegmentedTriShape;
struct BSShaderProperty;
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
struct NiSkinInstance;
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
struct BSSkinnedDecalTriShape;

struct BSSkinnedDecalTriShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSSkinnedDecalTriShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSSkinnedDecalTriShape* self);
    /* 002 */ void* (*GetRTTI)(BSSkinnedDecalTriShape* self);
    /* 003 */ NiNode* (*AsNode)(BSSkinnedDecalTriShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSSkinnedDecalTriShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSSkinnedDecalTriShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSSkinnedDecalTriShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSSkinnedDecalTriShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSSkinnedDecalTriShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSSkinnedDecalTriShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSSkinnedDecalTriShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSSkinnedDecalTriShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSSkinnedDecalTriShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSSkinnedDecalTriShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSSkinnedDecalTriShape* self);
    /* 00F */ void* (*AsNiTriShape)(BSSkinnedDecalTriShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSSkinnedDecalTriShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSSkinnedDecalTriShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSSkinnedDecalTriShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSSkinnedDecalTriShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSSkinnedDecalTriShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSSkinnedDecalTriShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSSkinnedDecalTriShape* self);
    /* 017 */ NiObject* (*CreateClone)(BSSkinnedDecalTriShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSSkinnedDecalTriShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSSkinnedDecalTriShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSSkinnedDecalTriShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSSkinnedDecalTriShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSSkinnedDecalTriShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSSkinnedDecalTriShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSSkinnedDecalTriShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSSkinnedDecalTriShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSSkinnedDecalTriShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSSkinnedDecalTriShape* self);
    /* 022 */ void* (*GetGroup)(BSSkinnedDecalTriShape* self);
    /* 023 */ void (*SetGroup)(BSSkinnedDecalTriShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSSkinnedDecalTriShape* self);
    /* 025 */ void (*UpdateControllers)(BSSkinnedDecalTriShape* self, void* data);
    /* 026 */ void (*PerformOp)(BSSkinnedDecalTriShape* self, void* func);
    /* 027 */ void (*AttachProperty)(BSSkinnedDecalTriShape* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSSkinnedDecalTriShape* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSSkinnedDecalTriShape* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSSkinnedDecalTriShape* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSSkinnedDecalTriShape* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSSkinnedDecalTriShape* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSSkinnedDecalTriShape* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSSkinnedDecalTriShape* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSSkinnedDecalTriShape* self);
    /* 030 */ void (*UpdateWorldData)(BSSkinnedDecalTriShape* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSSkinnedDecalTriShape* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSSkinnedDecalTriShape* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSSkinnedDecalTriShape* self);
    /* 034 */ void (*OnVisible)(BSSkinnedDecalTriShape* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ BSMultiIndexTriShape* (*AsMultiIndexTriShape)(BSSkinnedDecalTriShape* self);
    /* 036 */ BSSkinnedDecalTriShape* (*AsSkinnedDecalTriShape)(BSSkinnedDecalTriShape* self);
    /* 037 */ uint32_t (*GetVisibleGroupsTriangleCount)(BSSkinnedDecalTriShape* self);
};
static_assert(sizeof(BSSkinnedDecalTriShape_vtbl) == 0x1C0, "BSSkinnedDecalTriShape vtable");

struct BSSkinnedDecalTriShape : public BSTriShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSSkinnedDecalTriShape();           // slot 000
    virtual BSSkinnedDecalTriShape* AsSkinnedDecalTriShape() override; // slot 036  retail: sub_140ef2630

    // flat union member was: const BSSkinnedDecalTriShape_vtbl* vtbl;      // classhdr: vtable access

    BSGeometry* eometry;                      // 160  (retail code: BSGeometry)  // src: GUESS (confidence: medium) +0x160 (old: unk160)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSSkinnedDecalTriShape* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_140ef2520
    SKD_METHOD BSSkinnedDecalTriShape* Construct_140ef22f0_140ef22f0(__int64 baseArg2 /* src: GUESS (low) */, __int64 baseArg3 /* src: GUESS (low) */, short value15a /* src: GUESS (low) */, short value158 /* src: GUESS (low) */, void* owner /* src: GUESS (low) */); // sub_140ef22f0
    SKD_METHOD BSSkinnedDecalTriShape* Construct_140ef2350_140ef2350(); // sub_140ef2350
};

static_assert(sizeof(BSSkinnedDecalTriShape) == 0x168, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, _refCount) == 0x08, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, unk0C) == 0x0C, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, name) == 0x10, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, controllers) == 0x18, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, extra) == 0x20, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, extraDataSize) == 0x28, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, maxSize) == 0x2A, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, pad2C) == 0x2C, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, parent) == 0x30, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, parentIndex) == 0x38, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, unk3C) == 0x3C, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, collisionObject) == 0x40, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, local) == 0x48, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, world) == 0x7C, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, previousWorld) == 0xB0, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, worldBound) == 0xE4, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, flags) == 0xF4, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, userData) == 0xF8, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, fadeAmount) == 0x100, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, lastUpdatedFrameCounter) == 0x104, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, lodMode) == 0x108, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, flags02) == 0x109, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, unk10A) == 0x10A, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, pad10C) == 0x10C, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, modelBound) == 0x110, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, alphaProperty) == 0x120, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, shaderProperty) == 0x128, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, skinInstance) == 0x130, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, rendererData) == 0x138, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, particleDataBlock) == 0x140, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, vertexDesc) == 0x148, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, type) == 0x150, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, pad151) == 0x151, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, pad152) == 0x152, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, pad154) == 0x154, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, triangleCount) == 0x158, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, vertexCount) == 0x15A, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, pad15C) == 0x15C, "BSSkinnedDecalTriShape layout");
static_assert(offsetof(BSSkinnedDecalTriShape, eometry) == 0x160, "BSSkinnedDecalTriShape layout");
