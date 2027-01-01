// BSSceneGraph -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSSceneGraph.cpp;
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
struct BSSceneGraph;

struct BSSceneGraph_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSSceneGraph* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSSceneGraph* self);
    /* 002 */ void* (*GetRTTI)(BSSceneGraph* self);
    /* 003 */ NiNode* (*AsNode)(BSSceneGraph* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSSceneGraph* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSSceneGraph* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSSceneGraph* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSSceneGraph* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSSceneGraph* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSSceneGraph* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSSceneGraph* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSSceneGraph* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSSceneGraph* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSSceneGraph* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSSceneGraph* self);
    /* 00F */ void* (*AsNiTriShape)(BSSceneGraph* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSSceneGraph* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSSceneGraph* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSSceneGraph* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSSceneGraph* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSSceneGraph* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSSceneGraph* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSSceneGraph* self);
    /* 017 */ NiObject* (*CreateClone)(BSSceneGraph* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSSceneGraph* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSSceneGraph* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSSceneGraph* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSSceneGraph* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSSceneGraph* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSSceneGraph* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSSceneGraph* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSSceneGraph* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSSceneGraph* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSSceneGraph* self);
    /* 022 */ void* (*GetGroup)(BSSceneGraph* self);
    /* 023 */ void (*SetGroup)(BSSceneGraph* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSSceneGraph* self);
    /* 025 */ void (*UpdateControllers)(BSSceneGraph* self, void* data);
    /* 026 */ void (*PerformOp)(BSSceneGraph* self, void* func);
    /* 027 */ void (*AttachProperty)(BSSceneGraph* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSSceneGraph* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSSceneGraph* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSSceneGraph* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSSceneGraph* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSSceneGraph* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSSceneGraph* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSSceneGraph* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSSceneGraph* self);
    /* 030 */ void (*UpdateWorldData)(BSSceneGraph* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSSceneGraph* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSSceneGraph* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSSceneGraph* self);
    /* 034 */ void (*OnVisible)(BSSceneGraph* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void (*AttachChild)(BSSceneGraph* self, NiAVObject* child, bool firstAvail);
    /* 036 */ void (*InsertChildAt)(BSSceneGraph* self, uint32_t idx, NiAVObject* child);
    /* 037 */ void (*DetachChild1)(BSSceneGraph* self, NiAVObject* child, void* childOut);
    /* 038 */ void (*DetachChild2)(BSSceneGraph* self, NiAVObject* child);
    /* 039 */ void (*DetachChildAt1)(BSSceneGraph* self, uint32_t idx, void* childOut);
    /* 03A */ void (*DetachChildAt2)(BSSceneGraph* self, uint32_t idx);
    /* 03B */ void (*SetAt1)(BSSceneGraph* self, uint32_t idx, NiAVObject* child, void* childOut);
    /* 03C */ void (*SetAt2)(BSSceneGraph* self, uint32_t idx, NiAVObject* child);
    /* 03D */ void (*UpdateUpwardPass)(BSSceneGraph* self, void* data);
    /* 03E */ float (*GetFarDistance)(BSSceneGraph* self);
    /* 03F */ float (*GetNearDistance)(BSSceneGraph* self);
    /* 040 */ void (*SetViewDistanceBasedOnFrameRate)(BSSceneGraph* self, float frameRate);
};
static_assert(sizeof(BSSceneGraph_vtbl) == 0x208, "BSSceneGraph vtable");

struct BSSceneGraph : public NiNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSSceneGraph();                     // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140ff4e40
    virtual SKD_METHOD float GetFarDistance();          // slot 03E  sub_140ff4b70
    virtual float GetNearDistance();                    // slot 03F
    virtual __declspec(noinline) void SetViewDistanceBasedOnFrameRate(float frameRate /* src: COMMONLIB (vtable param name) */); // slot 040  sub_140ff4bc0

    // flat union member was: const BSSceneGraph_vtbl* vtbl;                // classhdr: vtable access

    NiCamera* camera;                         // 128  NiPointer<NiCamera>
    NiVisibleArray* visArray;                 // 130
    bool menuSceneGraph;                      // 138
    uint8_t pad139;                           // 139  std::uint8_t
    uint16_t pad13A;                          // 13A  std::uint16_t
    float cameraFOV;                          // 13C

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSSceneGraph* Construct(const char* namePrefix /* src: GUESS (high) */, bool useAltFrustum /* src: GUESS (low) */, volatile int* cameraRef /* src: GUESS (medium) */);           // sub_140ff46b0
    SKD_METHOD void Destruct();                         // sub_140ff4a30
    SKD_METHOD BSSceneGraph* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_140ff4d60
    SKD_METHOD void* SetCameraScene(void* arg2 /* src: GUESS (low) */, char flag /* src: GUESS (low) */); // sub_140ff4af0
};

static_assert(sizeof(BSSceneGraph) == 0x140, "BSSceneGraph layout");
static_assert(offsetof(BSSceneGraph, _refCount) == 0x08, "BSSceneGraph layout");
static_assert(offsetof(BSSceneGraph, unk0C) == 0x0C, "BSSceneGraph layout");
static_assert(offsetof(BSSceneGraph, name) == 0x10, "BSSceneGraph layout");
static_assert(offsetof(BSSceneGraph, controllers) == 0x18, "BSSceneGraph layout");
static_assert(offsetof(BSSceneGraph, extra) == 0x20, "BSSceneGraph layout");
static_assert(offsetof(BSSceneGraph, extraDataSize) == 0x28, "BSSceneGraph layout");
static_assert(offsetof(BSSceneGraph, maxSize) == 0x2A, "BSSceneGraph layout");
static_assert(offsetof(BSSceneGraph, pad2C) == 0x2C, "BSSceneGraph layout");
static_assert(offsetof(BSSceneGraph, parent) == 0x30, "BSSceneGraph layout");
static_assert(offsetof(BSSceneGraph, parentIndex) == 0x38, "BSSceneGraph layout");
static_assert(offsetof(BSSceneGraph, unk3C) == 0x3C, "BSSceneGraph layout");
static_assert(offsetof(BSSceneGraph, collisionObject) == 0x40, "BSSceneGraph layout");
static_assert(offsetof(BSSceneGraph, local) == 0x48, "BSSceneGraph layout");
static_assert(offsetof(BSSceneGraph, world) == 0x7C, "BSSceneGraph layout");
static_assert(offsetof(BSSceneGraph, previousWorld) == 0xB0, "BSSceneGraph layout");
static_assert(offsetof(BSSceneGraph, worldBound) == 0xE4, "BSSceneGraph layout");
static_assert(offsetof(BSSceneGraph, flags) == 0xF4, "BSSceneGraph layout");
static_assert(offsetof(BSSceneGraph, userData) == 0xF8, "BSSceneGraph layout");
static_assert(offsetof(BSSceneGraph, fadeAmount) == 0x100, "BSSceneGraph layout");
static_assert(offsetof(BSSceneGraph, lastUpdatedFrameCounter) == 0x104, "BSSceneGraph layout");
static_assert(offsetof(BSSceneGraph, lodMode) == 0x108, "BSSceneGraph layout");
static_assert(offsetof(BSSceneGraph, flags02) == 0x109, "BSSceneGraph layout");
static_assert(offsetof(BSSceneGraph, unk10A) == 0x10A, "BSSceneGraph layout");
static_assert(offsetof(BSSceneGraph, pad10C) == 0x10C, "BSSceneGraph layout");
static_assert(offsetof(BSSceneGraph, children) == 0x110, "BSSceneGraph layout");
static_assert(offsetof(BSSceneGraph, camera) == 0x128, "BSSceneGraph layout");
static_assert(offsetof(BSSceneGraph, visArray) == 0x130, "BSSceneGraph layout");
static_assert(offsetof(BSSceneGraph, menuSceneGraph) == 0x138, "BSSceneGraph layout");
static_assert(offsetof(BSSceneGraph, pad139) == 0x139, "BSSceneGraph layout");
static_assert(offsetof(BSSceneGraph, pad13A) == 0x13A, "BSSceneGraph layout");
static_assert(offsetof(BSSceneGraph, cameraFOV) == 0x13C, "BSSceneGraph layout");
