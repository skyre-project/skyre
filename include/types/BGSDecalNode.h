// BGSDecalNode -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSDecalNode/BGSDecalNode.cpp, src/shared/tesforms/BGSDecalNode/BGSDecalNode_p2.cpp;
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
struct BSTempEffect;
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
struct BGSDecalNode;

struct BGSDecalNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSDecalNode* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BGSDecalNode* self);
    /* 002 */ void* (*GetRTTI)(BGSDecalNode* self);
    /* 003 */ NiNode* (*AsNode)(BGSDecalNode* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BGSDecalNode* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BGSDecalNode* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BGSDecalNode* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BGSDecalNode* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BGSDecalNode* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BGSDecalNode* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BGSDecalNode* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BGSDecalNode* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BGSDecalNode* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BGSDecalNode* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BGSDecalNode* self);
    /* 00F */ void* (*AsNiTriShape)(BGSDecalNode* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BGSDecalNode* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BGSDecalNode* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BGSDecalNode* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BGSDecalNode* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BGSDecalNode* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BGSDecalNode* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BGSDecalNode* self);
    /* 017 */ NiObject* (*CreateClone)(BGSDecalNode* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BGSDecalNode* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BGSDecalNode* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BGSDecalNode* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BGSDecalNode* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BGSDecalNode* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BGSDecalNode* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BGSDecalNode* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BGSDecalNode* self);
    /* 020 */ void* (*GetStreamableRTTI)(BGSDecalNode* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BGSDecalNode* self);
    /* 022 */ void* (*GetGroup)(BGSDecalNode* self);
    /* 023 */ void (*SetGroup)(BGSDecalNode* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BGSDecalNode* self);
    /* 025 */ void (*UpdateControllers)(BGSDecalNode* self, void* data);
    /* 026 */ void (*PerformOp)(BGSDecalNode* self, void* func);
    /* 027 */ void (*AttachProperty)(BGSDecalNode* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BGSDecalNode* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BGSDecalNode* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BGSDecalNode* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BGSDecalNode* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BGSDecalNode* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BGSDecalNode* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BGSDecalNode* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BGSDecalNode* self);
    /* 030 */ void (*UpdateWorldData)(BGSDecalNode* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BGSDecalNode* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BGSDecalNode* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BGSDecalNode* self);
    /* 034 */ void (*OnVisible)(BGSDecalNode* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void (*AttachChild)(BGSDecalNode* self, NiAVObject* child, bool firstAvail);
    /* 036 */ void (*InsertChildAt)(BGSDecalNode* self, uint32_t idx, NiAVObject* child);
    /* 037 */ void (*DetachChild1)(BGSDecalNode* self, NiAVObject* child, void* childOut);
    /* 038 */ void (*DetachChild2)(BGSDecalNode* self, NiAVObject* child);
    /* 039 */ void (*DetachChildAt1)(BGSDecalNode* self, uint32_t idx, void* childOut);
    /* 03A */ void (*DetachChildAt2)(BGSDecalNode* self, uint32_t idx);
    /* 03B */ void (*SetAt1)(BGSDecalNode* self, uint32_t idx, NiAVObject* child, void* childOut);
    /* 03C */ void (*SetAt2)(BGSDecalNode* self, uint32_t idx, NiAVObject* child);
    /* 03D */ void (*UpdateUpwardPass)(BGSDecalNode* self, void* data);
    /* 03E */ void* IsDecalNode;  // src: LE_MAP
    /* 03F */ void (*AttachDecal)(BGSDecalNode* self, BSTempEffect* decal, bool firstAvail);
};
static_assert(sizeof(BGSDecalNode_vtbl) == 0x200, "BGSDecalNode vtable");

struct BGSDecalNode : public NiNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSDecalNode();                     // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140203b10
    virtual NiObject* CreateClone(void* ctx /* src: GUESS (medium) clone context passed to child CreateClone */) override; // slot 017  retail: sub_1402030b0
    virtual void ProcessClone(long long ctx__p /* src: GUESS (medium) */) override; // slot 01D  retail: sub_1402036d0
    virtual SKD_METHOD void OnVisible(NiCullingProcess* process, int32_t alphaGroupIndex) override; // slot 034  sub_140203640
    virtual void AttachChild(NiAVObject* child, bool firstAvail) override; // slot 035  retail: sub_1402033a0
    virtual void IsDecalNode();                         // slot 03E  signature unknown
    virtual SKD_METHOD void AttachDecal(BSTempEffect* decal, bool a3); // slot 03F  sub_140203360

    // flat union member was: const BGSDecalNode_vtbl* vtbl;                // classhdr: vtable access

    clib::BSTArray<BSTempEffect*> decals;     // 128  BSTArray<NiPointer<BSTempEffect>>
    bool isSkinned;                           // 140
    unsigned char _pad_141[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct_1402030e0();             // sub_1402030e0
    SKD_METHOD void* Construct_140203170(void** parent /* src: GUESS (medium) */, char flag /* src: GUESS (low) */); // sub_140203170
    SKD_METHOD void Destruct();                         // sub_140203230
    SKD_METHOD BGSDecalNode* DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */);       // sub_1402039d0
    SKD_METHOD __int64 SetDefaultName();                // sub_140203310
    SKD_METHOD void RemoveTempDecals(BSTriShape* x);    // sub_1402033b0
    SKD_METHOD long long* RemoveDecal_1402033e0(long long val /* src: GUESS (medium) */); // sub_1402033e0
    SKD_METHOD void RemoveDecal_140203480(char** decal /* src: GUESS (medium) */); // sub_140203480
    SKD_METHOD void AddDecal(BSTempEffect* refObject /* src: GUESS (medium) stored into decals (BSTempEffect*) */); // sub_1402036e0
};

static_assert(sizeof(BGSDecalNode) == 0x148, "BGSDecalNode layout");
static_assert(offsetof(BGSDecalNode, _refCount) == 0x08, "BGSDecalNode layout");
static_assert(offsetof(BGSDecalNode, unk0C) == 0x0C, "BGSDecalNode layout");
static_assert(offsetof(BGSDecalNode, name) == 0x10, "BGSDecalNode layout");
static_assert(offsetof(BGSDecalNode, controllers) == 0x18, "BGSDecalNode layout");
static_assert(offsetof(BGSDecalNode, extra) == 0x20, "BGSDecalNode layout");
static_assert(offsetof(BGSDecalNode, extraDataSize) == 0x28, "BGSDecalNode layout");
static_assert(offsetof(BGSDecalNode, maxSize) == 0x2A, "BGSDecalNode layout");
static_assert(offsetof(BGSDecalNode, pad2C) == 0x2C, "BGSDecalNode layout");
static_assert(offsetof(BGSDecalNode, parent) == 0x30, "BGSDecalNode layout");
static_assert(offsetof(BGSDecalNode, parentIndex) == 0x38, "BGSDecalNode layout");
static_assert(offsetof(BGSDecalNode, unk3C) == 0x3C, "BGSDecalNode layout");
static_assert(offsetof(BGSDecalNode, collisionObject) == 0x40, "BGSDecalNode layout");
static_assert(offsetof(BGSDecalNode, local) == 0x48, "BGSDecalNode layout");
static_assert(offsetof(BGSDecalNode, world) == 0x7C, "BGSDecalNode layout");
static_assert(offsetof(BGSDecalNode, previousWorld) == 0xB0, "BGSDecalNode layout");
static_assert(offsetof(BGSDecalNode, worldBound) == 0xE4, "BGSDecalNode layout");
static_assert(offsetof(BGSDecalNode, flags) == 0xF4, "BGSDecalNode layout");
static_assert(offsetof(BGSDecalNode, userData) == 0xF8, "BGSDecalNode layout");
static_assert(offsetof(BGSDecalNode, fadeAmount) == 0x100, "BGSDecalNode layout");
static_assert(offsetof(BGSDecalNode, lastUpdatedFrameCounter) == 0x104, "BGSDecalNode layout");
static_assert(offsetof(BGSDecalNode, lodMode) == 0x108, "BGSDecalNode layout");
static_assert(offsetof(BGSDecalNode, flags02) == 0x109, "BGSDecalNode layout");
static_assert(offsetof(BGSDecalNode, unk10A) == 0x10A, "BGSDecalNode layout");
static_assert(offsetof(BGSDecalNode, pad10C) == 0x10C, "BGSDecalNode layout");
static_assert(offsetof(BGSDecalNode, children) == 0x110, "BGSDecalNode layout");
static_assert(offsetof(BGSDecalNode, decals) == 0x128, "BGSDecalNode layout");
static_assert(offsetof(BGSDecalNode, isSkinned) == 0x140, "BGSDecalNode layout");
