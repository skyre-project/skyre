// BSInstanceTriShape -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSInstanceTriShape.cpp;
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
struct TESObjectREFR;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct BSInstanceTriShape;

struct BSInstanceTriShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSInstanceTriShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSInstanceTriShape* self);
    /* 002 */ void* (*GetRTTI)(BSInstanceTriShape* self);
    /* 003 */ NiNode* (*AsNode)(BSInstanceTriShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSInstanceTriShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSInstanceTriShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSInstanceTriShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSInstanceTriShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSInstanceTriShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSInstanceTriShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSInstanceTriShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSInstanceTriShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSInstanceTriShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSInstanceTriShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSInstanceTriShape* self);
    /* 00F */ void* (*AsNiTriShape)(BSInstanceTriShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSInstanceTriShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSInstanceTriShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSInstanceTriShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSInstanceTriShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSInstanceTriShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSInstanceTriShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSInstanceTriShape* self);
    /* 017 */ NiObject* (*CreateClone)(BSInstanceTriShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSInstanceTriShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSInstanceTriShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSInstanceTriShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSInstanceTriShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSInstanceTriShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSInstanceTriShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSInstanceTriShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSInstanceTriShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSInstanceTriShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSInstanceTriShape* self);
    /* 022 */ void* (*GetGroup)(BSInstanceTriShape* self);
    /* 023 */ void (*SetGroup)(BSInstanceTriShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSInstanceTriShape* self);
    /* 025 */ void (*UpdateControllers)(BSInstanceTriShape* self, void* data);
    /* 026 */ void (*PerformOp)(BSInstanceTriShape* self, void* func);
    /* 027 */ void (*AttachProperty)(BSInstanceTriShape* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSInstanceTriShape* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSInstanceTriShape* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSInstanceTriShape* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSInstanceTriShape* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSInstanceTriShape* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSInstanceTriShape* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSInstanceTriShape* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSInstanceTriShape* self);
    /* 030 */ void (*UpdateWorldData)(BSInstanceTriShape* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSInstanceTriShape* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSInstanceTriShape* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSInstanceTriShape* self);
    /* 034 */ void (*OnVisible)(BSInstanceTriShape* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ BSMultiIndexTriShape* (*AsMultiIndexTriShape)(BSInstanceTriShape* self);
    /* 036 */ BSSkinnedDecalTriShape* (*AsSkinnedDecalTriShape)(BSInstanceTriShape* self);
    /* 037 */ uint32_t (*GetVisibleGroupsTriangleCount)(BSInstanceTriShape* self);
    /* 038 */ void (*BeginAddingInstances)(BSInstanceTriShape* self, uint32_t numFloatsPerInstance);
    /* 039 */ void (*AddInstances)(BSInstanceTriShape* self, uint32_t numInstances, void* instanceData);
    /* 03A */ void (*DoneAddingInstances)(BSInstanceTriShape* self, void* instances);
    /* 03B */ bool (*GetIsAddingInstances)(BSInstanceTriShape* self);
    /* 03C */ uint32_t (*AddGroup)(BSInstanceTriShape* self, uint32_t numInstances, void* instanceData, uint32_t arg3, float arg4);
    /* 03D */ void (*RemoveGroup)(BSInstanceTriShape* self, uint32_t numInstance);
};
static_assert(sizeof(BSInstanceTriShape_vtbl) == 0x1F0, "BSInstanceTriShape vtable");

struct BSInstanceTriShape : public BSTriShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSInstanceTriShape();               // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fe4420
    virtual void BeginAddingInstances(uint32_t numFloatsPerInstance); // slot 038
    virtual void AddInstances(uint32_t numInstances, void* instanceData); // slot 039
    virtual void DoneAddingInstances(void* instances);  // slot 03A
    virtual bool GetIsAddingInstances();                // slot 03B
    virtual uint32_t AddGroup(uint32_t numInstances, void* instanceData, uint32_t arg3, float arg4); // slot 03C
    virtual void RemoveGroup(uint32_t numInstance);     // slot 03D

    // flat union member was: const BSInstanceTriShape_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSInstanceTriShape* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140fe4240
};

static_assert(sizeof(BSInstanceTriShape) == 0x160, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, _refCount) == 0x08, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, unk0C) == 0x0C, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, name) == 0x10, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, controllers) == 0x18, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, extra) == 0x20, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, extraDataSize) == 0x28, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, maxSize) == 0x2A, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, pad2C) == 0x2C, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, parent) == 0x30, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, parentIndex) == 0x38, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, unk3C) == 0x3C, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, collisionObject) == 0x40, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, local) == 0x48, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, world) == 0x7C, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, previousWorld) == 0xB0, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, worldBound) == 0xE4, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, flags) == 0xF4, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, userData) == 0xF8, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, fadeAmount) == 0x100, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, lastUpdatedFrameCounter) == 0x104, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, lodMode) == 0x108, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, flags02) == 0x109, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, unk10A) == 0x10A, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, pad10C) == 0x10C, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, modelBound) == 0x110, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, alphaProperty) == 0x120, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, shaderProperty) == 0x128, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, skinInstance) == 0x130, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, rendererData) == 0x138, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, particleDataBlock) == 0x140, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, vertexDesc) == 0x148, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, type) == 0x150, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, pad151) == 0x151, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, pad152) == 0x152, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, pad154) == 0x154, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, triangleCount) == 0x158, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, vertexCount) == 0x15A, "BSInstanceTriShape layout");
static_assert(offsetof(BSInstanceTriShape, pad15C) == 0x15C, "BSInstanceTriShape layout");
