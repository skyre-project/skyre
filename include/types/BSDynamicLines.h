// BSDynamicLines -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSDynamicLines/BSDynamicLines.cpp;
// keep it in step with the class file.
// REAL BASES: BSLines at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSLines=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSLines.h"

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
struct BSDynamicLines;

struct BSDynamicLines_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSDynamicLines* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSDynamicLines* self);
    /* 002 */ void* (*GetRTTI)(BSDynamicLines* self);
    /* 003 */ NiNode* (*AsNode)(BSDynamicLines* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSDynamicLines* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSDynamicLines* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSDynamicLines* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSDynamicLines* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSDynamicLines* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSDynamicLines* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSDynamicLines* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSDynamicLines* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSDynamicLines* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSDynamicLines* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSDynamicLines* self);
    /* 00F */ void* (*AsNiTriShape)(BSDynamicLines* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSDynamicLines* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSDynamicLines* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSDynamicLines* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSDynamicLines* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSDynamicLines* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSDynamicLines* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSDynamicLines* self);
    /* 017 */ NiObject* (*CreateClone)(BSDynamicLines* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSDynamicLines* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSDynamicLines* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSDynamicLines* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSDynamicLines* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSDynamicLines* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSDynamicLines* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSDynamicLines* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSDynamicLines* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSDynamicLines* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSDynamicLines* self);
    /* 022 */ void* (*GetGroup)(BSDynamicLines* self);
    /* 023 */ void (*SetGroup)(BSDynamicLines* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSDynamicLines* self);
    /* 025 */ void (*UpdateControllers)(BSDynamicLines* self, void* data);
    /* 026 */ void (*PerformOp)(BSDynamicLines* self, void* func);
    /* 027 */ void (*AttachProperty)(BSDynamicLines* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSDynamicLines* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSDynamicLines* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSDynamicLines* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSDynamicLines* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSDynamicLines* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSDynamicLines* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSDynamicLines* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSDynamicLines* self);
    /* 030 */ void (*UpdateWorldData)(BSDynamicLines* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSDynamicLines* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSDynamicLines* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSDynamicLines* self);
    /* 034 */ void (*OnVisible)(BSDynamicLines* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ BSMultiIndexTriShape* (*AsMultiIndexTriShape)(BSDynamicLines* self);
    /* 036 */ BSSkinnedDecalTriShape* (*AsSkinnedDecalTriShape)(BSDynamicLines* self);
    /* 037 */ uint32_t (*GetVisibleGroupsTriangleCount)(BSDynamicLines* self);
};
static_assert(sizeof(BSDynamicLines_vtbl) == 0x1C0, "BSDynamicLines vtable");

struct NiCloningProcess;  // classhdr: method type
struct BSDynamicLines : public BSLines {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSDynamicLines();                   // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_141571910
    virtual SKD_METHOD NiObject* CreateClone(void* cloning /* src: GUESS (low) */) override; // slot 017  sub_141570d50
    virtual SKD_METHOD void LoadBinary(NiStream* nifStream /* src: GUESS (high) */) override; // slot 018  sub_141571020
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_141571100
    virtual bool RegisterStreamables(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01A  retail: sub_141571110
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_141571120
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_141571180

    // flat union member was: const BSDynamicLines_vtbl* vtbl;              // classhdr: vtable access

    uint32_t dynamicDataSize;                 // 160  std::uint32_t  // src: FO4_PDB (confidence: high) BSDynamicLines::uiDynamicDataSize (old: unk160)
    uint32_t dynamicDataAccessSpinLock;       // 164  std::uint32_t  // src: FO4_PDB (confidence: high) BSDynamicLines::DynamicDataAccessSpinLock (lock between the dynamic data size and data pointer in both games)
    uint32_t dynamicDataAccessSpinLockLockCount; // 168  std::uint32_t  // src: FO4_PDB (confidence: high) BSDynamicLines::DynamicDataAccessSpinLock.uiLockCount (count word of the lock between the data size and data pointer)
    unsigned char _pad_16C[0x4];
    void* dynamicData;                        // 170  // src: FO4_PDB +0x170 (old: unk170)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSDynamicLines* Construct_141571300();             // sub_141571300
    SKD_METHOD void Destruct_141571350();                         // sub_141571350
    SKD_METHOD BSDynamicLines* DeletingDtor_141571880(unsigned flags);       // sub_141571880
    SKD_METHOD void CopyMembers_141570f10(BSDynamicLines* dst /* src: GUESS (medium) */, NiCloningProcess* ctx /* src: GUESS (low) */); // sub_141570f10
    static __declspec(noinline) BSDynamicLines* CreateObject();   // sub_141571190
    SKD_METHOD void* Construct_141571260(void* a2__p, uint16_t vertexCount /* src: GUESS (medium) */, uint16_t lineCount /* src: GUESS (medium) */, unsigned int vertexFlags /* src: GUESS (medium) */); // sub_141571260
    SKD_METHOD void SetDynamicDataSize(unsigned int auiDynamicDataSize /* name src: FO4_PDB */); // sub_1415714f0
    SKD_METHOD long long UpdateDynamicPositions(char* dst /* src: GUESS (low) */, bool computeBound /* src: GUESS (medium) */); // sub_141571550
    SKD_METHOD long long UpdateDynamicColors(char* outBuffer /* src: GUESS (low) */); // sub_141571670
    static __declspec(noinline) BSDynamicLines* AllocateAndConstruct(); // sub_1415717b0
    SKD_METHOD unsigned long Unlock();                  // sub_141571490
};

static_assert(sizeof(BSDynamicLines) == 0x178, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, _refCount) == 0x08, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, unk0C) == 0x0C, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, name) == 0x10, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, controllers) == 0x18, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, extra) == 0x20, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, extraDataSize) == 0x28, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, maxSize) == 0x2A, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, pad2C) == 0x2C, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, parent) == 0x30, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, parentIndex) == 0x38, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, unk3C) == 0x3C, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, collisionObject) == 0x40, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, local) == 0x48, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, world) == 0x7C, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, previousWorld) == 0xB0, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, worldBound) == 0xE4, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, flags) == 0xF4, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, userData) == 0xF8, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, fadeAmount) == 0x100, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, lastUpdatedFrameCounter) == 0x104, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, lodMode) == 0x108, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, flags02) == 0x109, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, unk10A) == 0x10A, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, pad10C) == 0x10C, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, modelBound) == 0x110, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, alphaProperty) == 0x120, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, shaderProperty) == 0x128, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, skinInstance) == 0x130, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, rendererData) == 0x138, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, particleDataBlock) == 0x140, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, vertexDesc) == 0x148, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, type) == 0x150, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, pad151) == 0x151, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, pad152) == 0x152, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, pad154) == 0x154, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, lineCount) == 0x158, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, vertexCount) == 0x15A, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, dynamicDataSize) == 0x160, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, dynamicDataAccessSpinLock) == 0x164, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, dynamicDataAccessSpinLockLockCount) == 0x168, "BSDynamicLines layout");
static_assert(offsetof(BSDynamicLines, dynamicData) == 0x170, "BSDynamicLines layout");
