// BSDamageStage -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSDamageStage.cpp;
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
struct BSDamageStage;

struct NiCloningProcess;  // classhdr: method type
struct BSDamageStage_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSDamageStage* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSDamageStage* self);
    /* 002 */ void* (*GetRTTI)(BSDamageStage* self);
    /* 003 */ NiNode* (*AsNode)(BSDamageStage* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSDamageStage* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSDamageStage* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSDamageStage* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSDamageStage* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSDamageStage* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSDamageStage* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSDamageStage* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSDamageStage* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSDamageStage* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSDamageStage* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSDamageStage* self);
    /* 00F */ void* (*AsNiTriShape)(BSDamageStage* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSDamageStage* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSDamageStage* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSDamageStage* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSDamageStage* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSDamageStage* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSDamageStage* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSDamageStage* self);
    /* 017 */ NiObject* (*CreateClone)(BSDamageStage* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSDamageStage* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSDamageStage* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSDamageStage* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSDamageStage* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSDamageStage* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSDamageStage* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSDamageStage* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSDamageStage* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSDamageStage* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSDamageStage* self);
    /* 022 */ void* (*GetGroup)(BSDamageStage* self);
    /* 023 */ void (*SetGroup)(BSDamageStage* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSDamageStage* self);
    /* 025 */ void (*UpdateControllers)(BSDamageStage* self, void* data);
    /* 026 */ void (*PerformOp)(BSDamageStage* self, void* func);
    /* 027 */ void (*AttachProperty)(BSDamageStage* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSDamageStage* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSDamageStage* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSDamageStage* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSDamageStage* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSDamageStage* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSDamageStage* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSDamageStage* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSDamageStage* self);
    /* 030 */ void (*UpdateWorldData)(BSDamageStage* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSDamageStage* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSDamageStage* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSDamageStage* self);
    /* 034 */ void (*OnVisible)(BSDamageStage* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void (*AttachChild)(BSDamageStage* self, NiAVObject* child, bool firstAvail);
    /* 036 */ void (*InsertChildAt)(BSDamageStage* self, uint32_t idx, NiAVObject* child);
    /* 037 */ void (*DetachChild1)(BSDamageStage* self, NiAVObject* child, void* childOut);
    /* 038 */ void (*DetachChild2)(BSDamageStage* self, NiAVObject* child);
    /* 039 */ void (*DetachChildAt1)(BSDamageStage* self, uint32_t idx, void* childOut);
    /* 03A */ void (*DetachChildAt2)(BSDamageStage* self, uint32_t idx);
    /* 03B */ void (*SetAt1)(BSDamageStage* self, uint32_t idx, NiAVObject* child, void* childOut);
    /* 03C */ void (*SetAt2)(BSDamageStage* self, uint32_t idx, NiAVObject* child);
    /* 03D */ void (*UpdateUpwardPass)(BSDamageStage* self, void* data);
    /* 03E */ void* ParseNameForRanges;  // src: FO4_PDB
};
static_assert(sizeof(BSDamageStage_vtbl) == 0x1F8, "BSDamageStage vtable");

struct BSDamageStage : public BSRangeNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSDamageStage();                    // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fe0160
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fdfeb0
    virtual void LoadBinary(NiStream* s) override;      // slot 018  retail: sub_140fdff60
    virtual void LinkObject(NiStream* s /* src: GUESS (high) */) override; // slot 019  retail: sub_140fdff70
    virtual SKD_METHOD bool RegisterStreamables(NiStream* data /* src: GUESS (low) */) override; // slot 01A  sub_140fdff80
    virtual void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  retail: sub_140fdffa0
    virtual bool IsEqual(NiObject* object /* src: GUESS (high) */) override; // slot 01C  retail: sub_140fdffb0
    virtual void UpdateDownwardPass(NiUpdateData* ctx__p /* src: GUESS (low) */, unsigned flags /* src: GUESS (medium) */) override; // slot 02C  retail: sub_140fe0040
    virtual void* UpdateSelectedDownwardPass(void* ctx__p /* src: GUESS (low) */, unsigned arg2) override; // slot 02D  retail: sub_140fe0060
    virtual void* UpdateRigidDownwardPass(NiUpdateData* ctx) override; // slot 02E  retail: sub_140fe0080

    // flat union member was: const BSDamageStage_vtbl* vtbl;               // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSDamageStage* CreateClone(NiCloningProcess* arCloneData /* name src: FO4_PDB */);   // sub_140fdfeb0
    SKD_METHOD BSDamageStage* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140fe0120
    static __declspec(noinline) BSDamageStage* Create();          // sub_140fdffc0
    static __declspec(noinline) BSDamageStage* Create_140fe00a0(); // sub_140fe00a0
};

static_assert(sizeof(BSDamageStage) == 0x130, "BSDamageStage layout");
static_assert(offsetof(BSDamageStage, _refCount) == 0x08, "BSDamageStage layout");
static_assert(offsetof(BSDamageStage, unk0C) == 0x0C, "BSDamageStage layout");
static_assert(offsetof(BSDamageStage, name) == 0x10, "BSDamageStage layout");
static_assert(offsetof(BSDamageStage, controllers) == 0x18, "BSDamageStage layout");
static_assert(offsetof(BSDamageStage, extra) == 0x20, "BSDamageStage layout");
static_assert(offsetof(BSDamageStage, extraDataSize) == 0x28, "BSDamageStage layout");
static_assert(offsetof(BSDamageStage, maxSize) == 0x2A, "BSDamageStage layout");
static_assert(offsetof(BSDamageStage, pad2C) == 0x2C, "BSDamageStage layout");
static_assert(offsetof(BSDamageStage, parent) == 0x30, "BSDamageStage layout");
static_assert(offsetof(BSDamageStage, parentIndex) == 0x38, "BSDamageStage layout");
static_assert(offsetof(BSDamageStage, unk3C) == 0x3C, "BSDamageStage layout");
static_assert(offsetof(BSDamageStage, collisionObject) == 0x40, "BSDamageStage layout");
static_assert(offsetof(BSDamageStage, local) == 0x48, "BSDamageStage layout");
static_assert(offsetof(BSDamageStage, world) == 0x7C, "BSDamageStage layout");
static_assert(offsetof(BSDamageStage, previousWorld) == 0xB0, "BSDamageStage layout");
static_assert(offsetof(BSDamageStage, worldBound) == 0xE4, "BSDamageStage layout");
static_assert(offsetof(BSDamageStage, flags) == 0xF4, "BSDamageStage layout");
static_assert(offsetof(BSDamageStage, userData) == 0xF8, "BSDamageStage layout");
static_assert(offsetof(BSDamageStage, fadeAmount) == 0x100, "BSDamageStage layout");
static_assert(offsetof(BSDamageStage, lastUpdatedFrameCounter) == 0x104, "BSDamageStage layout");
static_assert(offsetof(BSDamageStage, lodMode) == 0x108, "BSDamageStage layout");
static_assert(offsetof(BSDamageStage, flags02) == 0x109, "BSDamageStage layout");
static_assert(offsetof(BSDamageStage, unk10A) == 0x10A, "BSDamageStage layout");
static_assert(offsetof(BSDamageStage, pad10C) == 0x10C, "BSDamageStage layout");
static_assert(offsetof(BSDamageStage, children) == 0x110, "BSDamageStage layout");
static_assert(offsetof(BSDamageStage, enabled) == 0x128, "BSDamageStage layout");
static_assert(offsetof(BSDamageStage, current) == 0x129, "BSDamageStage layout");
static_assert(offsetof(BSDamageStage, min) == 0x12A, "BSDamageStage layout");
static_assert(offsetof(BSDamageStage, max) == 0x12B, "BSDamageStage layout");
