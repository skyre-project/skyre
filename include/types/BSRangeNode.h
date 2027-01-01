// BSRangeNode -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSRangeNode/BSRangeNode.cpp, src/game/misc/BSRangeNode/BSRangeNode_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSNiNode at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSNiNode=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSNiNode.h"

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
struct BSRangeNode;

struct NiCloningProcess;  // classhdr: method type
struct BSRangeNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSRangeNode* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSRangeNode* self);
    /* 002 */ void* (*GetRTTI)(BSRangeNode* self);
    /* 003 */ NiNode* (*AsNode)(BSRangeNode* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSRangeNode* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSRangeNode* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSRangeNode* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSRangeNode* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSRangeNode* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSRangeNode* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSRangeNode* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSRangeNode* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSRangeNode* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSRangeNode* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSRangeNode* self);
    /* 00F */ void* (*AsNiTriShape)(BSRangeNode* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSRangeNode* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSRangeNode* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSRangeNode* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSRangeNode* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSRangeNode* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSRangeNode* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSRangeNode* self);
    /* 017 */ NiObject* (*CreateClone)(BSRangeNode* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSRangeNode* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSRangeNode* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSRangeNode* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSRangeNode* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSRangeNode* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSRangeNode* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSRangeNode* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSRangeNode* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSRangeNode* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSRangeNode* self);
    /* 022 */ void* (*GetGroup)(BSRangeNode* self);
    /* 023 */ void (*SetGroup)(BSRangeNode* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSRangeNode* self);
    /* 025 */ void (*UpdateControllers)(BSRangeNode* self, void* data);
    /* 026 */ void (*PerformOp)(BSRangeNode* self, void* func);
    /* 027 */ void (*AttachProperty)(BSRangeNode* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSRangeNode* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSRangeNode* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSRangeNode* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSRangeNode* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSRangeNode* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSRangeNode* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSRangeNode* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSRangeNode* self);
    /* 030 */ void (*UpdateWorldData)(BSRangeNode* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSRangeNode* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSRangeNode* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSRangeNode* self);
    /* 034 */ void (*OnVisible)(BSRangeNode* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void (*AttachChild)(BSRangeNode* self, NiAVObject* child, bool firstAvail);
    /* 036 */ void (*InsertChildAt)(BSRangeNode* self, uint32_t idx, NiAVObject* child);
    /* 037 */ void (*DetachChild1)(BSRangeNode* self, NiAVObject* child, void* childOut);
    /* 038 */ void (*DetachChild2)(BSRangeNode* self, NiAVObject* child);
    /* 039 */ void (*DetachChildAt1)(BSRangeNode* self, uint32_t idx, void* childOut);
    /* 03A */ void (*DetachChildAt2)(BSRangeNode* self, uint32_t idx);
    /* 03B */ void (*SetAt1)(BSRangeNode* self, uint32_t idx, NiAVObject* child, void* childOut);
    /* 03C */ void (*SetAt2)(BSRangeNode* self, uint32_t idx, NiAVObject* child);
    /* 03D */ void (*UpdateUpwardPass)(BSRangeNode* self, void* data);
    /* 03E */ void* ParseNameForRanges;  // src: FO4_PDB
};
static_assert(sizeof(BSRangeNode_vtbl) == 0x1F8, "BSRangeNode vtable");

struct BSRangeNode : public BSNiNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSRangeNode();                      // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fdda00
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fdd3b0
    virtual void LoadBinary(NiStream* s) override;      // slot 018  retail: sub_140fdd4d0
    virtual void LinkObject(NiStream* s /* src: GUESS (high) */) override; // slot 019  retail: sub_140fdd5c0
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream /* src: GUESS (medium) */) override; // slot 01A  sub_140fdd5d0
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  sub_140fdd5f0
    virtual bool IsEqual(NiObject* object /* src: GUESS (high) */) override; // slot 01C  retail: sub_140fdd6e0
    virtual void ParseNameForRanges();                  // slot 03E  signature unknown

    // flat union member was: const BSRangeNode_vtbl* vtbl;                 // classhdr: vtable access

    uint8_t enabled;                          // 128  std::uint8_t  // src: FNV_XBOX_PDB +0x128 (old: unk128)
    uint8_t current;                          // 129  std::uint8_t  // src: FNV_XBOX_PDB +0x129 (old: unk129)
    uint8_t min;                              // 12A  std::uint8_t  // src: FO4_PDB +0x12A (old: unk12A)
    int8_t max;                               // 12B  std::int8_t  // src: FO4_PDB +0x12B (old: unk12B)
    unsigned char _pad_12C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* CreateClone(NiCloningProcess* initArg /* src: GUESS (low) */); // sub_140fdd3b0
    SKD_METHOD unsigned char CopyMembers(BSRangeNode* node /* src: GUESS (medium) */, void* arCloneData /* name src: FO4_PDB */ /* src: GUESS (low) */); // sub_140fdd480
    SKD_METHOD unsigned int LoadBinary_140fdd4d0(NiStream* stream /* src: GUESS (high) */); // sub_140fdd4d0
    SKD_METHOD char IsEqual_140fdd6e0(NiObject* rhs /* src: GUESS (medium) */); // sub_140fdd6e0
    SKD_METHOD BSRangeNode* Construct();                // sub_140fdd7e0
    SKD_METHOD unsigned long long ParseNameRange();     // sub_140fdd8c0
    SKD_METHOD BSRangeNode* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140fdd9c0
    SKD_METHOD unsigned char SetCurrent(unsigned char value /* src: GUESS (medium) */);       // sub_140fdd820
    static __declspec(noinline) BSRangeNode* CreateObject();      // sub_140fdd750
};

static_assert(sizeof(BSRangeNode) == 0x130, "BSRangeNode layout");
static_assert(offsetof(BSRangeNode, _refCount) == 0x08, "BSRangeNode layout");
static_assert(offsetof(BSRangeNode, unk0C) == 0x0C, "BSRangeNode layout");
static_assert(offsetof(BSRangeNode, name) == 0x10, "BSRangeNode layout");
static_assert(offsetof(BSRangeNode, controllers) == 0x18, "BSRangeNode layout");
static_assert(offsetof(BSRangeNode, extra) == 0x20, "BSRangeNode layout");
static_assert(offsetof(BSRangeNode, extraDataSize) == 0x28, "BSRangeNode layout");
static_assert(offsetof(BSRangeNode, maxSize) == 0x2A, "BSRangeNode layout");
static_assert(offsetof(BSRangeNode, pad2C) == 0x2C, "BSRangeNode layout");
static_assert(offsetof(BSRangeNode, parent) == 0x30, "BSRangeNode layout");
static_assert(offsetof(BSRangeNode, parentIndex) == 0x38, "BSRangeNode layout");
static_assert(offsetof(BSRangeNode, unk3C) == 0x3C, "BSRangeNode layout");
static_assert(offsetof(BSRangeNode, collisionObject) == 0x40, "BSRangeNode layout");
static_assert(offsetof(BSRangeNode, local) == 0x48, "BSRangeNode layout");
static_assert(offsetof(BSRangeNode, world) == 0x7C, "BSRangeNode layout");
static_assert(offsetof(BSRangeNode, previousWorld) == 0xB0, "BSRangeNode layout");
static_assert(offsetof(BSRangeNode, worldBound) == 0xE4, "BSRangeNode layout");
static_assert(offsetof(BSRangeNode, flags) == 0xF4, "BSRangeNode layout");
static_assert(offsetof(BSRangeNode, userData) == 0xF8, "BSRangeNode layout");
static_assert(offsetof(BSRangeNode, fadeAmount) == 0x100, "BSRangeNode layout");
static_assert(offsetof(BSRangeNode, lastUpdatedFrameCounter) == 0x104, "BSRangeNode layout");
static_assert(offsetof(BSRangeNode, lodMode) == 0x108, "BSRangeNode layout");
static_assert(offsetof(BSRangeNode, flags02) == 0x109, "BSRangeNode layout");
static_assert(offsetof(BSRangeNode, unk10A) == 0x10A, "BSRangeNode layout");
static_assert(offsetof(BSRangeNode, pad10C) == 0x10C, "BSRangeNode layout");
static_assert(offsetof(BSRangeNode, children) == 0x110, "BSRangeNode layout");
static_assert(offsetof(BSRangeNode, enabled) == 0x128, "BSRangeNode layout");
static_assert(offsetof(BSRangeNode, current) == 0x129, "BSRangeNode layout");
static_assert(offsetof(BSRangeNode, min) == 0x12A, "BSRangeNode layout");
static_assert(offsetof(BSRangeNode, max) == 0x12B, "BSRangeNode layout");
