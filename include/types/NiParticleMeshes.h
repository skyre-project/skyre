// NiParticleMeshes -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiParticleMeshes/NiParticleMeshes.cpp;
// keep it in step with the class file.
// REAL BASES: NiParticles at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiParticles=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiParticles.h"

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
struct NiParticlesData;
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
struct NiParticleMeshes;

struct NiCloningProcess;  // classhdr: method type
struct NiParticleMeshes_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiParticleMeshes* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiParticleMeshes* self);
    /* 002 */ void* (*GetRTTI)(NiParticleMeshes* self);
    /* 003 */ NiNode* (*AsNode)(NiParticleMeshes* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiParticleMeshes* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiParticleMeshes* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiParticleMeshes* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiParticleMeshes* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiParticleMeshes* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiParticleMeshes* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiParticleMeshes* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiParticleMeshes* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiParticleMeshes* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiParticleMeshes* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiParticleMeshes* self);
    /* 00F */ void* (*AsNiTriShape)(NiParticleMeshes* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiParticleMeshes* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiParticleMeshes* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiParticleMeshes* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiParticleMeshes* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiParticleMeshes* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiParticleMeshes* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiParticleMeshes* self);
    /* 017 */ NiObject* (*CreateClone)(NiParticleMeshes* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiParticleMeshes* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiParticleMeshes* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiParticleMeshes* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiParticleMeshes* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiParticleMeshes* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiParticleMeshes* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiParticleMeshes* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiParticleMeshes* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiParticleMeshes* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiParticleMeshes* self);
    /* 022 */ void* (*GetGroup)(NiParticleMeshes* self);
    /* 023 */ void (*SetGroup)(NiParticleMeshes* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiParticleMeshes* self);
    /* 025 */ void (*UpdateControllers)(NiParticleMeshes* self, void* data);
    /* 026 */ void (*PerformOp)(NiParticleMeshes* self, void* func);
    /* 027 */ void (*AttachProperty)(NiParticleMeshes* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(NiParticleMeshes* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(NiParticleMeshes* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(NiParticleMeshes* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(NiParticleMeshes* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(NiParticleMeshes* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(NiParticleMeshes* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(NiParticleMeshes* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(NiParticleMeshes* self);
    /* 030 */ void (*UpdateWorldData)(NiParticleMeshes* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(NiParticleMeshes* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(NiParticleMeshes* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(NiParticleMeshes* self);
    /* 034 */ void (*OnVisible)(NiParticleMeshes* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ BSMultiIndexTriShape* (*AsMultiIndexTriShape)(NiParticleMeshes* self);
    /* 036 */ BSSkinnedDecalTriShape* (*AsSkinnedDecalTriShape)(NiParticleMeshes* self);
    /* 037 */ uint32_t (*GetVisibleGroupsTriangleCount)(NiParticleMeshes* self);
};
static_assert(sizeof(NiParticleMeshes_vtbl) == 0x1C0, "NiParticleMeshes vtable");

struct NiParticleMeshes : public NiParticles {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiParticleMeshes();                 // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f15ff0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140f15ae0
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f15bd0
    virtual void LinkObject(NiStream* stream /* src: GUESS (high) */) override; // slot 019  retail: sub_140f15be0
    virtual bool RegisterStreamables(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01A  retail: sub_140f15bf0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f15c00
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140f15c10
    virtual SKD_METHOD void SetSelectiveUpdateFlags(bool* selectiveUpdate /* src: GUESS (medium) */, char unusedArg3 /* src: GUESS (low) */, char* clearedFlag /* src: GUESS (low) */) override; // slot 02B  sub_140f15e40
    virtual void UpdateDownwardPass(NiUpdateData* ctx /* src: GUESS (low) */, uint32_t arg2) override; // slot 02C  retail: sub_140f15d20
    virtual void* UpdateSelectedDownwardPass(void* ctx__p /* src: GUESS (low) */, unsigned arg2) override; // slot 02D  retail: sub_140f15d40
    virtual void* UpdateRigidDownwardPass(NiUpdateData* ctx) override; // slot 02E  retail: sub_140f15d60
    virtual void UpdateWorldData(NiUpdateData* updateData /* src: GUESS (medium) */) override; // slot 030  retail: sub_140f15d80
    virtual void OnVisible(NiCullingProcess* process, int32_t alphaGroupIndex) override; // slot 034  retail: sub_140f15e20

    // flat union member was: const NiParticleMeshes_vtbl* vtbl;            // classhdr: vtable access

    uint32_t time;                            // 168  std::uint32_t  // src: FNV_XBOX_PDB +0x168 (old: unk168)
    uint8_t updateControllers;                // 16C  std::uint8_t  // src: FNV_XBOX_PDB +0x16C (old: unk16C)
    unsigned char _pad_16D[0x3];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD __int64 CreateClone(NiCloningProcess* data /* src: GUESS (low) (second arg forwarded to sub_140f04e40) */); // sub_140f15ae0
    SKD_METHOD NiParticleMeshes* Construct_140f15ce0(volatile signed __int32* refCount /* src: GUESS (low) */); // sub_140f15ce0
    SKD_METHOD long long UpdateWorldData(char* data /* src: GUESS (medium) */); // sub_140f15d80
    SKD_METHOD NiParticleMeshes* Construct_140f15eb0(); // sub_140f15eb0
    SKD_METHOD NiParticleMeshes* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140f15fb0
    static SKD_METHOD NiParticleMeshes* CreateObject_140f15c20(); // sub_140f15c20
    static SKD_METHOD NiParticleMeshes* CreateClone_140f15ef0(); // sub_140f15ef0
};

static_assert(sizeof(NiParticleMeshes) == 0x170, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, _refCount) == 0x08, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, unk0C) == 0x0C, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, name) == 0x10, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, controllers) == 0x18, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, extra) == 0x20, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, extraDataSize) == 0x28, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, maxSize) == 0x2A, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, pad2C) == 0x2C, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, parent) == 0x30, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, parentIndex) == 0x38, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, unk3C) == 0x3C, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, collisionObject) == 0x40, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, local) == 0x48, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, world) == 0x7C, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, previousWorld) == 0xB0, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, worldBound) == 0xE4, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, flags) == 0xF4, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, userData) == 0xF8, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, fadeAmount) == 0x100, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, lastUpdatedFrameCounter) == 0x104, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, lodMode) == 0x108, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, flags02) == 0x109, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, unk10A) == 0x10A, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, pad10C) == 0x10C, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, modelBound) == 0x110, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, alphaProperty) == 0x120, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, shaderProperty) == 0x128, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, skinInstance) == 0x130, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, rendererData) == 0x138, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, particleDataBlock) == 0x140, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, vertexDesc) == 0x148, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, type) == 0x150, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, pad151) == 0x151, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, pad152) == 0x152, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, pad154) == 0x154, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, particleData) == 0x158, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, farFadeBegin) == 0x160, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, farFadeEnd) == 0x162, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, nearFadeBegin) == 0x164, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, nearFadeEnd) == 0x166, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, time) == 0x168, "NiParticleMeshes layout");
static_assert(offsetof(NiParticleMeshes, updateControllers) == 0x16C, "NiParticleMeshes layout");
