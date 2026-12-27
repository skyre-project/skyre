// SceneGraph -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/SceneGraph.cpp;
// keep it in step with the class file.
// REAL BASES: BSSceneGraph at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSSceneGraph=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSSceneGraph.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiAVObject;
struct NiAlphaProperty;
struct NiCamera;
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
struct NiVisibleArray;
struct TESObjectREFR;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct SceneGraph;

struct SceneGraph_vtbl {
    /* 000 */ void* (*__vecDelDtor)(SceneGraph* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(SceneGraph* self);
    /* 002 */ void* (*GetRTTI)(SceneGraph* self);
    /* 003 */ NiNode* (*AsNode)(SceneGraph* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(SceneGraph* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(SceneGraph* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(SceneGraph* self);
    /* 007 */ BSGeometry* (*AsGeometry)(SceneGraph* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(SceneGraph* self);
    /* 009 */ BSTriShape* (*AsTriShape)(SceneGraph* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(SceneGraph* self);
    /* 00B */ void* (*AsSubIndexTriShape)(SceneGraph* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(SceneGraph* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(SceneGraph* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(SceneGraph* self);
    /* 00F */ void* (*AsNiTriShape)(SceneGraph* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(SceneGraph* self);
    /* 011 */ BSLines* (*AsLinesGeom)(SceneGraph* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(SceneGraph* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(SceneGraph* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(SceneGraph* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(SceneGraph* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(SceneGraph* self);
    /* 017 */ NiObject* (*CreateClone)(SceneGraph* self, void* cloning);
    /* 018 */ void (*LoadBinary)(SceneGraph* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(SceneGraph* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(SceneGraph* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(SceneGraph* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(SceneGraph* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(SceneGraph* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(SceneGraph* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(SceneGraph* self);
    /* 020 */ void* (*GetStreamableRTTI)(SceneGraph* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(SceneGraph* self);
    /* 022 */ void* (*GetGroup)(SceneGraph* self);
    /* 023 */ void (*SetGroup)(SceneGraph* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(SceneGraph* self);
    /* 025 */ void (*UpdateControllers)(SceneGraph* self, void* data);
    /* 026 */ void (*PerformOp)(SceneGraph* self, void* func);
    /* 027 */ void (*AttachProperty)(SceneGraph* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(SceneGraph* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(SceneGraph* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(SceneGraph* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(SceneGraph* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(SceneGraph* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(SceneGraph* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(SceneGraph* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(SceneGraph* self);
    /* 030 */ void (*UpdateWorldData)(SceneGraph* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(SceneGraph* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(SceneGraph* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(SceneGraph* self);
    /* 034 */ void (*OnVisible)(SceneGraph* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void (*AttachChild)(SceneGraph* self, NiAVObject* child, bool firstAvail);
    /* 036 */ void (*InsertChildAt)(SceneGraph* self, uint32_t idx, NiAVObject* child);
    /* 037 */ void (*DetachChild1)(SceneGraph* self, NiAVObject* child, void* childOut);
    /* 038 */ void (*DetachChild2)(SceneGraph* self, NiAVObject* child);
    /* 039 */ void (*DetachChildAt1)(SceneGraph* self, uint32_t idx, void* childOut);
    /* 03A */ void (*DetachChildAt2)(SceneGraph* self, uint32_t idx);
    /* 03B */ void (*SetAt1)(SceneGraph* self, uint32_t idx, NiAVObject* child, void* childOut);
    /* 03C */ void (*SetAt2)(SceneGraph* self, uint32_t idx, NiAVObject* child);
    /* 03D */ void (*UpdateUpwardPass)(SceneGraph* self, void* data);
    /* 03E */ float (*GetFarDistance)(SceneGraph* self);
    /* 03F */ float (*GetNearDistance)(SceneGraph* self);
    /* 040 */ void (*SetViewDistanceBasedOnFrameRate)(SceneGraph* self, float frameRate);
};
static_assert(sizeof(SceneGraph_vtbl) == 0x208, "SceneGraph vtable");

struct SceneGraph : public BSSceneGraph {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SceneGraph();                       // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140665880
    virtual SKD_METHOD float GetFarDistance() override; // slot 03E  sub_140665740
    virtual SKD_METHOD float GetNearDistance() override; // slot 03F  sub_140665720

    // flat union member was: const SceneGraph_vtbl* vtbl;                  // classhdr: vtable access

    float customNearDistance;                 // 140
    float customFarDistance;                  // 144
    bool useCustomNear;                       // 148
    bool useCustomFar;                        // 149
    uint16_t pad14A;                          // 14A  std::uint16_t
    uint32_t pad14C;                          // 14C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD SceneGraph* Construct(const char* name /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */, volatile int* lock /* src: GUESS (low) */);     // sub_140665640
    SKD_METHOD SceneGraph* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140665840
    SKD_METHOD void RestoreDefaultNearDistance();       // sub_1406656e0
    SKD_METHOD void RestoreDefaultFarDistance();        // sub_140665710
};

static_assert(sizeof(SceneGraph) == 0x150, "SceneGraph layout");
static_assert(offsetof(SceneGraph, _refCount) == 0x08, "SceneGraph layout");
static_assert(offsetof(SceneGraph, unk0C) == 0x0C, "SceneGraph layout");
static_assert(offsetof(SceneGraph, name) == 0x10, "SceneGraph layout");
static_assert(offsetof(SceneGraph, controllers) == 0x18, "SceneGraph layout");
static_assert(offsetof(SceneGraph, extra) == 0x20, "SceneGraph layout");
static_assert(offsetof(SceneGraph, extraDataSize) == 0x28, "SceneGraph layout");
static_assert(offsetof(SceneGraph, maxSize) == 0x2A, "SceneGraph layout");
static_assert(offsetof(SceneGraph, pad2C) == 0x2C, "SceneGraph layout");
static_assert(offsetof(SceneGraph, parent) == 0x30, "SceneGraph layout");
static_assert(offsetof(SceneGraph, parentIndex) == 0x38, "SceneGraph layout");
static_assert(offsetof(SceneGraph, unk3C) == 0x3C, "SceneGraph layout");
static_assert(offsetof(SceneGraph, collisionObject) == 0x40, "SceneGraph layout");
static_assert(offsetof(SceneGraph, local) == 0x48, "SceneGraph layout");
static_assert(offsetof(SceneGraph, world) == 0x7C, "SceneGraph layout");
static_assert(offsetof(SceneGraph, previousWorld) == 0xB0, "SceneGraph layout");
static_assert(offsetof(SceneGraph, worldBound) == 0xE4, "SceneGraph layout");
static_assert(offsetof(SceneGraph, flags) == 0xF4, "SceneGraph layout");
static_assert(offsetof(SceneGraph, userData) == 0xF8, "SceneGraph layout");
static_assert(offsetof(SceneGraph, fadeAmount) == 0x100, "SceneGraph layout");
static_assert(offsetof(SceneGraph, lastUpdatedFrameCounter) == 0x104, "SceneGraph layout");
static_assert(offsetof(SceneGraph, lodMode) == 0x108, "SceneGraph layout");
static_assert(offsetof(SceneGraph, flags02) == 0x109, "SceneGraph layout");
static_assert(offsetof(SceneGraph, unk10A) == 0x10A, "SceneGraph layout");
static_assert(offsetof(SceneGraph, pad10C) == 0x10C, "SceneGraph layout");
static_assert(offsetof(SceneGraph, children) == 0x110, "SceneGraph layout");
static_assert(offsetof(SceneGraph, camera) == 0x128, "SceneGraph layout");
static_assert(offsetof(SceneGraph, visArray) == 0x130, "SceneGraph layout");
static_assert(offsetof(SceneGraph, menuSceneGraph) == 0x138, "SceneGraph layout");
static_assert(offsetof(SceneGraph, pad139) == 0x139, "SceneGraph layout");
static_assert(offsetof(SceneGraph, pad13A) == 0x13A, "SceneGraph layout");
static_assert(offsetof(SceneGraph, cameraFOV) == 0x13C, "SceneGraph layout");
static_assert(offsetof(SceneGraph, customNearDistance) == 0x140, "SceneGraph layout");
static_assert(offsetof(SceneGraph, customFarDistance) == 0x144, "SceneGraph layout");
static_assert(offsetof(SceneGraph, useCustomNear) == 0x148, "SceneGraph layout");
static_assert(offsetof(SceneGraph, useCustomFar) == 0x149, "SceneGraph layout");
static_assert(offsetof(SceneGraph, pad14A) == 0x14A, "SceneGraph layout");
static_assert(offsetof(SceneGraph, pad14C) == 0x14C, "SceneGraph layout");
