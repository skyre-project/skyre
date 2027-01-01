// NiBillboardNode -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiBillboardNode/NiBillboardNode.cpp, src/netimmerse/NiMain/NiBillboardNode/NiBillboardNode_p2.cpp;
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
struct NiBillboardNode;

struct NiUpdateData;  // classhdr: method type
struct NiCamera;  // classhdr: method type
struct NiBillboardNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiBillboardNode* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiBillboardNode* self);
    /* 002 */ void* (*GetRTTI)(NiBillboardNode* self);
    /* 003 */ NiNode* (*AsNode)(NiBillboardNode* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiBillboardNode* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiBillboardNode* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiBillboardNode* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiBillboardNode* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiBillboardNode* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiBillboardNode* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiBillboardNode* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiBillboardNode* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiBillboardNode* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiBillboardNode* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiBillboardNode* self);
    /* 00F */ void* (*AsNiTriShape)(NiBillboardNode* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiBillboardNode* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiBillboardNode* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiBillboardNode* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiBillboardNode* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiBillboardNode* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiBillboardNode* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiBillboardNode* self);
    /* 017 */ NiObject* (*CreateClone)(NiBillboardNode* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiBillboardNode* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiBillboardNode* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiBillboardNode* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiBillboardNode* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiBillboardNode* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiBillboardNode* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiBillboardNode* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiBillboardNode* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiBillboardNode* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiBillboardNode* self);
    /* 022 */ void* (*GetGroup)(NiBillboardNode* self);
    /* 023 */ void (*SetGroup)(NiBillboardNode* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiBillboardNode* self);
    /* 025 */ void (*UpdateControllers)(NiBillboardNode* self, void* data);
    /* 026 */ void (*PerformOp)(NiBillboardNode* self, void* func);
    /* 027 */ void (*AttachProperty)(NiBillboardNode* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(NiBillboardNode* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(NiBillboardNode* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(NiBillboardNode* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(NiBillboardNode* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(NiBillboardNode* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(NiBillboardNode* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(NiBillboardNode* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(NiBillboardNode* self);
    /* 030 */ void (*UpdateWorldData)(NiBillboardNode* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(NiBillboardNode* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(NiBillboardNode* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(NiBillboardNode* self);
    /* 034 */ void (*OnVisible)(NiBillboardNode* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void (*AttachChild)(NiBillboardNode* self, NiAVObject* child, bool firstAvail);
    /* 036 */ void (*InsertChildAt)(NiBillboardNode* self, uint32_t idx, NiAVObject* child);
    /* 037 */ void (*DetachChild1)(NiBillboardNode* self, NiAVObject* child, void* childOut);
    /* 038 */ void (*DetachChild2)(NiBillboardNode* self, NiAVObject* child);
    /* 039 */ void (*DetachChildAt1)(NiBillboardNode* self, uint32_t idx, void* childOut);
    /* 03A */ void (*DetachChildAt2)(NiBillboardNode* self, uint32_t idx);
    /* 03B */ void (*SetAt1)(NiBillboardNode* self, uint32_t idx, NiAVObject* child, void* childOut);
    /* 03C */ void (*SetAt2)(NiBillboardNode* self, uint32_t idx, NiAVObject* child);
    /* 03D */ void (*UpdateUpwardPass)(NiBillboardNode* self, void* data);
};
static_assert(sizeof(NiBillboardNode_vtbl) == 0x1F0, "NiBillboardNode vtable");

struct NiCloningProcess;  // classhdr: method type
struct NiBillboardNode : public NiNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBillboardNode();                  // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14041cce0
    virtual SKD_METHOD NiBillboardNode* CreateClone(void* cloning /* src: GUESS (medium) */) override; // slot 017  sub_140f02bb0
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140f02ce0
    virtual void LinkObject(NiStream* s /* src: GUESS (high) */) override; // slot 019  retail: sub_140f02d40
    virtual bool RegisterStreamables(NiStream* stream /* src: GUESS (high) */) override; // slot 01A  retail: sub_140f02d50
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_140f02d60
    virtual bool IsEqual(NiObject* object /* src: GUESS (high) */) override; // slot 01C  retail: sub_140f02dc0
    virtual SKD_METHOD void UpdateWorldBound() override; // slot 02F  sub_140f02ed0
    virtual SKD_METHOD void UpdateWorldData(NiUpdateData* updateData /* src: GUESS (medium) */) override; // slot 030  sub_140f02f60
    virtual SKD_METHOD void OnVisible(NiCullingProcess* process /* src: GUESS (high) */, int32_t alphaGroupIndex /* src: GUESS (medium) */) override; // slot 034  sub_140f041d0

    // flat union member was: const NiBillboardNode_vtbl* vtbl;             // classhdr: vtable access

    uint16_t userFlags;                       // 128  std::uint16_t
    unsigned char _pad_12A[0x2];
    float savedTime;                          // 12C  // src: FNV_XBOX_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiBillboardNode* DeletingDtor(int flags);       // sub_14041cc60
    SKD_METHOD unsigned char RotateToCenter(NiCamera* camera /* src: GUESS (medium) */, float* billboardPos /* src: GUESS (medium) */, float* facingOut /* src: GUESS (low) */, float* sideOut /* src: GUESS (low) */, float* upOut /* src: GUESS (low) */);              // sub_140f03cf0
    SKD_METHOD long long CopyMembers_140f02ca0(NiBillboardNode* pkDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */); // sub_140f02ca0
    SKD_METHOD void RotateToCamera(NiCamera* camera /* src: GUESS (medium) */); // sub_140f030a0
    static SKD_METHOD void* InitRTTI();                 // sub_1400e5340
    static __declspec(noinline) NiBillboardNode* Create();        // sub_140f04220
};

static_assert(sizeof(NiBillboardNode) == 0x130, "NiBillboardNode layout");
static_assert(offsetof(NiBillboardNode, _refCount) == 0x08, "NiBillboardNode layout");
static_assert(offsetof(NiBillboardNode, unk0C) == 0x0C, "NiBillboardNode layout");
static_assert(offsetof(NiBillboardNode, name) == 0x10, "NiBillboardNode layout");
static_assert(offsetof(NiBillboardNode, controllers) == 0x18, "NiBillboardNode layout");
static_assert(offsetof(NiBillboardNode, extra) == 0x20, "NiBillboardNode layout");
static_assert(offsetof(NiBillboardNode, extraDataSize) == 0x28, "NiBillboardNode layout");
static_assert(offsetof(NiBillboardNode, maxSize) == 0x2A, "NiBillboardNode layout");
static_assert(offsetof(NiBillboardNode, pad2C) == 0x2C, "NiBillboardNode layout");
static_assert(offsetof(NiBillboardNode, parent) == 0x30, "NiBillboardNode layout");
static_assert(offsetof(NiBillboardNode, parentIndex) == 0x38, "NiBillboardNode layout");
static_assert(offsetof(NiBillboardNode, unk3C) == 0x3C, "NiBillboardNode layout");
static_assert(offsetof(NiBillboardNode, collisionObject) == 0x40, "NiBillboardNode layout");
static_assert(offsetof(NiBillboardNode, local) == 0x48, "NiBillboardNode layout");
static_assert(offsetof(NiBillboardNode, world) == 0x7C, "NiBillboardNode layout");
static_assert(offsetof(NiBillboardNode, previousWorld) == 0xB0, "NiBillboardNode layout");
static_assert(offsetof(NiBillboardNode, worldBound) == 0xE4, "NiBillboardNode layout");
static_assert(offsetof(NiBillboardNode, flags) == 0xF4, "NiBillboardNode layout");
static_assert(offsetof(NiBillboardNode, userData) == 0xF8, "NiBillboardNode layout");
static_assert(offsetof(NiBillboardNode, fadeAmount) == 0x100, "NiBillboardNode layout");
static_assert(offsetof(NiBillboardNode, lastUpdatedFrameCounter) == 0x104, "NiBillboardNode layout");
static_assert(offsetof(NiBillboardNode, lodMode) == 0x108, "NiBillboardNode layout");
static_assert(offsetof(NiBillboardNode, flags02) == 0x109, "NiBillboardNode layout");
static_assert(offsetof(NiBillboardNode, unk10A) == 0x10A, "NiBillboardNode layout");
static_assert(offsetof(NiBillboardNode, pad10C) == 0x10C, "NiBillboardNode layout");
static_assert(offsetof(NiBillboardNode, children) == 0x110, "NiBillboardNode layout");
static_assert(offsetof(NiBillboardNode, userFlags) == 0x128, "NiBillboardNode layout");
static_assert(offsetof(NiBillboardNode, savedTime) == 0x12C, "NiBillboardNode layout");
