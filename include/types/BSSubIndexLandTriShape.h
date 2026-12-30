// BSSubIndexLandTriShape -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSSubIndexLandTriShape.cpp, src/game/misc/BSSubIndexLandTriShape_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSSubIndexTriShape at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSSubIndexTriShape=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSSubIndexTriShape.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSMultiIndexTriShape;
struct BSSegmentedTriShape;
struct BSShaderProperty;
struct BSSkinnedDecalTriShape;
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
struct SegmentData;
struct TESObjectREFR;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct BSSubIndexLandTriShape;

struct NiCloningProcess;  // classhdr: method type
struct BSSubIndexLandTriShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSSubIndexLandTriShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSSubIndexLandTriShape* self);
    /* 002 */ void* (*GetRTTI)(BSSubIndexLandTriShape* self);
    /* 003 */ NiNode* (*AsNode)(BSSubIndexLandTriShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSSubIndexLandTriShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSSubIndexLandTriShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSSubIndexLandTriShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSSubIndexLandTriShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSSubIndexLandTriShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSSubIndexLandTriShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSSubIndexLandTriShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSSubIndexLandTriShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSSubIndexLandTriShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSSubIndexLandTriShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSSubIndexLandTriShape* self);
    /* 00F */ void* (*AsNiTriShape)(BSSubIndexLandTriShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSSubIndexLandTriShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSSubIndexLandTriShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSSubIndexLandTriShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSSubIndexLandTriShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSSubIndexLandTriShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSSubIndexLandTriShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSSubIndexLandTriShape* self);
    /* 017 */ NiObject* (*CreateClone)(BSSubIndexLandTriShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSSubIndexLandTriShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSSubIndexLandTriShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSSubIndexLandTriShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSSubIndexLandTriShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSSubIndexLandTriShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSSubIndexLandTriShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSSubIndexLandTriShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSSubIndexLandTriShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSSubIndexLandTriShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSSubIndexLandTriShape* self);
    /* 022 */ void* (*GetGroup)(BSSubIndexLandTriShape* self);
    /* 023 */ void (*SetGroup)(BSSubIndexLandTriShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSSubIndexLandTriShape* self);
    /* 025 */ void (*UpdateControllers)(BSSubIndexLandTriShape* self, void* data);
    /* 026 */ void (*PerformOp)(BSSubIndexLandTriShape* self, void* func);
    /* 027 */ void (*AttachProperty)(BSSubIndexLandTriShape* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSSubIndexLandTriShape* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSSubIndexLandTriShape* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSSubIndexLandTriShape* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSSubIndexLandTriShape* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSSubIndexLandTriShape* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSSubIndexLandTriShape* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSSubIndexLandTriShape* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSSubIndexLandTriShape* self);
    /* 030 */ void (*UpdateWorldData)(BSSubIndexLandTriShape* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSSubIndexLandTriShape* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSSubIndexLandTriShape* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSSubIndexLandTriShape* self);
    /* 034 */ void (*OnVisible)(BSSubIndexLandTriShape* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ BSMultiIndexTriShape* (*AsMultiIndexTriShape)(BSSubIndexLandTriShape* self);
    /* 036 */ BSSkinnedDecalTriShape* (*AsSkinnedDecalTriShape)(BSSubIndexLandTriShape* self);
    /* 037 */ uint32_t (*GetVisibleGroupsTriangleCount)(BSSubIndexLandTriShape* self);
};
static_assert(sizeof(BSSubIndexLandTriShape_vtbl) == 0x1C0, "BSSubIndexLandTriShape vtable");

struct BSSubIndexLandTriShape : public BSSubIndexTriShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSSubIndexLandTriShape();           // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14158e140
    virtual NiObject* CreateClone(void* cloningProcess /* src: GUESS (medium) */) override; // slot 017  retail: sub_14158dd30

    // flat union member was: const BSSubIndexLandTriShape_vtbl* vtbl;      // classhdr: vtable access

    void* segmentIds;                         // 178  // src: GUESS (confidence: low) (one integer per segment, stored when a segment is set)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSSubIndexLandTriShape* ctor();    // sub_14158df90
    SKD_METHOD void* Destruct();                        // sub_14158dfd0
    SKD_METHOD BSSubIndexLandTriShape* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_14158e0b0
    SKD_METHOD void CopyTo(BSSubIndexLandTriShape* other /* src: GUESS (low) */, NiCloningProcess* cloneArgs /* src: GUESS (low) */); // sub_140ff5f20
    __declspec(noinline) void* CreateClone_14158dd30(NiCloningProcess* cloningProcess /* src: GUESS (high) */); // sub_14158dd30
};

static_assert(sizeof(BSSubIndexLandTriShape) == 0x180, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, _refCount) == 0x08, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, unk0C) == 0x0C, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, name) == 0x10, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, controllers) == 0x18, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, extra) == 0x20, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, extraDataSize) == 0x28, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, maxSize) == 0x2A, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, pad2C) == 0x2C, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, parent) == 0x30, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, parentIndex) == 0x38, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, unk3C) == 0x3C, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, collisionObject) == 0x40, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, local) == 0x48, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, world) == 0x7C, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, previousWorld) == 0xB0, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, worldBound) == 0xE4, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, flags) == 0xF4, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, userData) == 0xF8, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, fadeAmount) == 0x100, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, lastUpdatedFrameCounter) == 0x104, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, lodMode) == 0x108, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, flags02) == 0x109, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, unk10A) == 0x10A, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, pad10C) == 0x10C, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, modelBound) == 0x110, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, alphaProperty) == 0x120, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, shaderProperty) == 0x128, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, skinInstance) == 0x130, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, rendererData) == 0x138, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, particleDataBlock) == 0x140, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, vertexDesc) == 0x148, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, type) == 0x150, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, pad151) == 0x151, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, pad152) == 0x152, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, pad154) == 0x154, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, triangleCount) == 0x158, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, vertexCount) == 0x15A, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, pad15C) == 0x15C, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, segmentData) == 0x160, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, numSegments) == 0x168, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, unkSegCount) == 0x16C, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, needsSegmentUpdate) == 0x170, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, nonSegmented) == 0x171, "BSSubIndexLandTriShape layout");
static_assert(offsetof(BSSubIndexLandTriShape, segmentIds) == 0x178, "BSSubIndexLandTriShape layout");
