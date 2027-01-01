// BSValueNode -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSValueNode/BSValueNode.cpp;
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
struct BSMasterParticleSystem;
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
struct BSValueNode;

struct NiUpdateData;  // classhdr: method type
struct BSValueNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSValueNode* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSValueNode* self);
    /* 002 */ void* (*GetRTTI)(BSValueNode* self);
    /* 003 */ NiNode* (*AsNode)(BSValueNode* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSValueNode* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSValueNode* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSValueNode* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSValueNode* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSValueNode* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSValueNode* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSValueNode* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSValueNode* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSValueNode* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSValueNode* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSValueNode* self);
    /* 00F */ void* (*AsNiTriShape)(BSValueNode* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSValueNode* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSValueNode* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSValueNode* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSValueNode* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSValueNode* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSValueNode* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSValueNode* self);
    /* 017 */ NiObject* (*CreateClone)(BSValueNode* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSValueNode* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSValueNode* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSValueNode* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSValueNode* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSValueNode* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSValueNode* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSValueNode* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSValueNode* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSValueNode* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSValueNode* self);
    /* 022 */ void* (*GetGroup)(BSValueNode* self);
    /* 023 */ void (*SetGroup)(BSValueNode* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSValueNode* self);
    /* 025 */ void (*UpdateControllers)(BSValueNode* self, void* data);
    /* 026 */ void (*PerformOp)(BSValueNode* self, void* func);
    /* 027 */ void (*AttachProperty)(BSValueNode* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSValueNode* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSValueNode* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSValueNode* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSValueNode* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSValueNode* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSValueNode* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSValueNode* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSValueNode* self);
    /* 030 */ void (*UpdateWorldData)(BSValueNode* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSValueNode* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSValueNode* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSValueNode* self);
    /* 034 */ void (*OnVisible)(BSValueNode* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void (*AttachChild)(BSValueNode* self, NiAVObject* child, bool firstAvail);
    /* 036 */ void (*InsertChildAt)(BSValueNode* self, uint32_t idx, NiAVObject* child);
    /* 037 */ void (*DetachChild1)(BSValueNode* self, NiAVObject* child, void* childOut);
    /* 038 */ void (*DetachChild2)(BSValueNode* self, NiAVObject* child);
    /* 039 */ void (*DetachChildAt1)(BSValueNode* self, uint32_t idx, void* childOut);
    /* 03A */ void (*DetachChildAt2)(BSValueNode* self, uint32_t idx);
    /* 03B */ void (*SetAt1)(BSValueNode* self, uint32_t idx, NiAVObject* child, void* childOut);
    /* 03C */ void (*SetAt2)(BSValueNode* self, uint32_t idx, NiAVObject* child);
    /* 03D */ void (*UpdateUpwardPass)(BSValueNode* self, void* data);
    /* 03E */ void* ParseNameForValue;  // src: FO4_PDB
};
static_assert(sizeof(BSValueNode_vtbl) == 0x1F8, "BSValueNode vtable");

struct BSValueNode : public BSNiNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSValueNode();                      // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fd3830
    virtual SKD_METHOD NiObject* CreateClone(void* a2__p) override; // slot 017  sub_140fd3110
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140fd32a0
    virtual void LinkObject(NiStream* s /* src: GUESS (high) */) override; // slot 019  retail: sub_140fd3340
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream) override; // slot 01A  sub_140fd3350
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_140fd3370
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_140fd3410
    virtual SKD_METHOD void UpdateWorldData(NiUpdateData* data /* src: GUESS (medium) */) override; // slot 030  sub_140fd36e0
    virtual void ParseNameForValue();                   // slot 03E  signature unknown

    // flat union member was: const BSValueNode_vtbl* vtbl;                 // classhdr: vtable access

    uint8_t flags_128;                        // 128  std::uint8_t
    unsigned char _pad_129[0x3];
    uint32_t value;                           // 12C  std::uint32_t
    BSMasterParticleSystem* associatedObject; // 130  NiPointer<BSMasterParticleSystem>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSValueNode* Construct_140fd3510();      // sub_140fd3510
    SKD_METHOD BSValueNode* Construct_140fd3550(BSValueNode* src /* src: GUESS (medium) */); // sub_140fd3550
    SKD_METHOD void ReserveAssociatedObject(BSMasterParticleSystem* obj /* src: GUESS (high) */); // sub_140fd3690
    SKD_METHOD BSValueNode* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140fd37c0
    SKD_METHOD long long CopyMembers_140fd3220(BSValueNode* pDest /* name src: FO4_PDB */, long long arCloneData /* name src: FO4_PDB */ /* src: GUESS (low) */); // sub_140fd3220
    static __declspec(noinline) BSValueNode* CreateObject();      // sub_140fd3470
    SKD_METHOD unsigned int ParseNameForValue_140fd35f0(); // sub_140fd35f0
    static SKD_METHOD void* RTTI_init();                // sub_1400e80b0
    static __declspec(noinline) void* Create();                   // sub_140fd3730
};

static_assert(sizeof(BSValueNode) == 0x138, "BSValueNode layout");
static_assert(offsetof(BSValueNode, _refCount) == 0x08, "BSValueNode layout");
static_assert(offsetof(BSValueNode, unk0C) == 0x0C, "BSValueNode layout");
static_assert(offsetof(BSValueNode, name) == 0x10, "BSValueNode layout");
static_assert(offsetof(BSValueNode, controllers) == 0x18, "BSValueNode layout");
static_assert(offsetof(BSValueNode, extra) == 0x20, "BSValueNode layout");
static_assert(offsetof(BSValueNode, extraDataSize) == 0x28, "BSValueNode layout");
static_assert(offsetof(BSValueNode, maxSize) == 0x2A, "BSValueNode layout");
static_assert(offsetof(BSValueNode, pad2C) == 0x2C, "BSValueNode layout");
static_assert(offsetof(BSValueNode, parent) == 0x30, "BSValueNode layout");
static_assert(offsetof(BSValueNode, parentIndex) == 0x38, "BSValueNode layout");
static_assert(offsetof(BSValueNode, unk3C) == 0x3C, "BSValueNode layout");
static_assert(offsetof(BSValueNode, collisionObject) == 0x40, "BSValueNode layout");
static_assert(offsetof(BSValueNode, local) == 0x48, "BSValueNode layout");
static_assert(offsetof(BSValueNode, world) == 0x7C, "BSValueNode layout");
static_assert(offsetof(BSValueNode, previousWorld) == 0xB0, "BSValueNode layout");
static_assert(offsetof(BSValueNode, worldBound) == 0xE4, "BSValueNode layout");
static_assert(offsetof(BSValueNode, flags) == 0xF4, "BSValueNode layout");
static_assert(offsetof(BSValueNode, userData) == 0xF8, "BSValueNode layout");
static_assert(offsetof(BSValueNode, fadeAmount) == 0x100, "BSValueNode layout");
static_assert(offsetof(BSValueNode, lastUpdatedFrameCounter) == 0x104, "BSValueNode layout");
static_assert(offsetof(BSValueNode, lodMode) == 0x108, "BSValueNode layout");
static_assert(offsetof(BSValueNode, flags02) == 0x109, "BSValueNode layout");
static_assert(offsetof(BSValueNode, unk10A) == 0x10A, "BSValueNode layout");
static_assert(offsetof(BSValueNode, pad10C) == 0x10C, "BSValueNode layout");
static_assert(offsetof(BSValueNode, children) == 0x110, "BSValueNode layout");
static_assert(offsetof(BSValueNode, flags_128) == 0x128, "BSValueNode layout");
static_assert(offsetof(BSValueNode, value) == 0x12C, "BSValueNode layout");
static_assert(offsetof(BSValueNode, associatedObject) == 0x130, "BSValueNode layout");
