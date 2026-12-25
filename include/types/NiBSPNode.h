// NiBSPNode -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiBSPNode/NiBSPNode.cpp, src/netimmerse/NiMain/NiBSPNode/NiBSPNode_p2.cpp;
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
struct NiBSPNode;

struct NiUpdateData;  // classhdr: method type
struct NiCloningProcess;  // classhdr: method type
struct NiBSPNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiBSPNode* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiBSPNode* self);
    /* 002 */ void* (*GetRTTI)(NiBSPNode* self);
    /* 003 */ NiNode* (*AsNode)(NiBSPNode* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiBSPNode* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiBSPNode* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiBSPNode* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiBSPNode* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiBSPNode* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiBSPNode* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiBSPNode* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiBSPNode* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiBSPNode* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiBSPNode* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiBSPNode* self);
    /* 00F */ void* (*AsNiTriShape)(NiBSPNode* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiBSPNode* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiBSPNode* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiBSPNode* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiBSPNode* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiBSPNode* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiBSPNode* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiBSPNode* self);
    /* 017 */ NiObject* (*CreateClone)(NiBSPNode* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiBSPNode* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiBSPNode* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiBSPNode* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiBSPNode* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiBSPNode* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiBSPNode* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiBSPNode* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiBSPNode* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiBSPNode* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiBSPNode* self);
    /* 022 */ void* (*GetGroup)(NiBSPNode* self);
    /* 023 */ void (*SetGroup)(NiBSPNode* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiBSPNode* self);
    /* 025 */ void (*UpdateControllers)(NiBSPNode* self, void* data);
    /* 026 */ void (*PerformOp)(NiBSPNode* self, void* func);
    /* 027 */ void (*AttachProperty)(NiBSPNode* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(NiBSPNode* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(NiBSPNode* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(NiBSPNode* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(NiBSPNode* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(NiBSPNode* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(NiBSPNode* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(NiBSPNode* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(NiBSPNode* self);
    /* 030 */ void (*UpdateWorldData)(NiBSPNode* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(NiBSPNode* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(NiBSPNode* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(NiBSPNode* self);
    /* 034 */ void (*OnVisible)(NiBSPNode* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void (*AttachChild)(NiBSPNode* self, NiAVObject* child, bool firstAvail);
    /* 036 */ void (*InsertChildAt)(NiBSPNode* self, uint32_t idx, NiAVObject* child);
    /* 037 */ void (*DetachChild1)(NiBSPNode* self, NiAVObject* child, void* childOut);
    /* 038 */ void (*DetachChild2)(NiBSPNode* self, NiAVObject* child);
    /* 039 */ void (*DetachChildAt1)(NiBSPNode* self, uint32_t idx, void* childOut);
    /* 03A */ void (*DetachChildAt2)(NiBSPNode* self, uint32_t idx);
    /* 03B */ void (*SetAt1)(NiBSPNode* self, uint32_t idx, NiAVObject* child, void* childOut);
    /* 03C */ void (*SetAt2)(NiBSPNode* self, uint32_t idx, NiAVObject* child);
    /* 03D */ void (*UpdateUpwardPass)(NiBSPNode* self, void* data);
};
static_assert(sizeof(NiBSPNode_vtbl) == 0x1F0, "NiBSPNode vtable");

struct NiBSPNode : public NiNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBSPNode();                        // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f108e0
    virtual SKD_METHOD NiObject* CreateClone(void* cloningProcess /* src: GUESS (medium) */) override; // slot 017  sub_140f10140
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* name src: FO4_PDB */) override; // slot 018  sub_140f102a0
    virtual void LinkObject(NiStream* s /* src: GUESS (high) */) override; // slot 019  retail: sub_140f102e0
    virtual bool RegisterStreamables(NiStream* stream /* src: GUESS (high) */) override; // slot 01A  retail: sub_140f102f0
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  sub_140f10300
    virtual SKD_METHOD bool IsEqual(NiObject* pObject /* name src: FO4_PDB */) override; // slot 01C  sub_140f10340
    virtual SKD_METHOD void UpdateWorldData(NiUpdateData* data /* src: GUESS (medium) */) override; // slot 030  sub_140f10590
    virtual void OnVisible(NiCullingProcess* process /* src: GUESS (high) */, int32_t alphaGroupIndex /* src: GUESS (medium) */) override; // slot 034  retail: sub_140f10460

    // flat union member was: const NiBSPNode_vtbl* vtbl;                   // classhdr: vtable access

    float modelPlaneNormalX;                  // 128  // src: GAMEBRYO_SRC +0x128 (old: unk128)
    float modelPlaneNormalY;                  // 12C  // src: GAMEBRYO_SRC +0x12C (old: unk12C)
    float modelPlaneNormalZ;                  // 130  // src: GAMEBRYO_SRC +0x130 (old: unk130)
    float modelPlaneConstant;                 // 134  // src: GAMEBRYO_SRC +0x134 (old: unk134)
    float worldPlaneNormalX;                  // 138  // src: GAMEBRYO_SRC +0x138 (old: unk138)
    float worldPlaneNormalY;                  // 13C  // src: GAMEBRYO_SRC +0x13C (old: unk13C)
    float worldPlaneNormalZ;                  // 140  // src: GAMEBRYO_SRC +0x140 (old: unk140)
    float worldPlaneConstant;                 // 144  // src: GAMEBRYO_SRC +0x144 (old: unk144)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* OnVisible(NiCullingProcess* kCuller /* name src: FO4_PDB */); // sub_140f10460
    SKD_METHOD NiBSPNode* Construct();                  // sub_140f10830
    SKD_METHOD void CopyMembers(NiBSPNode* dst /* src: GUESS (high) */, NiCloningProcess* ctx /* src: GUESS (medium) */);    // sub_140f10240
    SKD_METHOD NiBSPNode* DeletingDtor(char flags);       // sub_140f108a0
    static SKD_METHOD NiBSPNode* Create();              // sub_140f103c0
    static SKD_METHOD NiBSPNode* Create_140f107a0();    // sub_140f107a0
};

static_assert(sizeof(NiBSPNode) == 0x148, "NiBSPNode layout");
static_assert(offsetof(NiBSPNode, _refCount) == 0x08, "NiBSPNode layout");
static_assert(offsetof(NiBSPNode, unk0C) == 0x0C, "NiBSPNode layout");
static_assert(offsetof(NiBSPNode, name) == 0x10, "NiBSPNode layout");
static_assert(offsetof(NiBSPNode, controllers) == 0x18, "NiBSPNode layout");
static_assert(offsetof(NiBSPNode, extra) == 0x20, "NiBSPNode layout");
static_assert(offsetof(NiBSPNode, extraDataSize) == 0x28, "NiBSPNode layout");
static_assert(offsetof(NiBSPNode, maxSize) == 0x2A, "NiBSPNode layout");
static_assert(offsetof(NiBSPNode, pad2C) == 0x2C, "NiBSPNode layout");
static_assert(offsetof(NiBSPNode, parent) == 0x30, "NiBSPNode layout");
static_assert(offsetof(NiBSPNode, parentIndex) == 0x38, "NiBSPNode layout");
static_assert(offsetof(NiBSPNode, unk3C) == 0x3C, "NiBSPNode layout");
static_assert(offsetof(NiBSPNode, collisionObject) == 0x40, "NiBSPNode layout");
static_assert(offsetof(NiBSPNode, local) == 0x48, "NiBSPNode layout");
static_assert(offsetof(NiBSPNode, world) == 0x7C, "NiBSPNode layout");
static_assert(offsetof(NiBSPNode, previousWorld) == 0xB0, "NiBSPNode layout");
static_assert(offsetof(NiBSPNode, worldBound) == 0xE4, "NiBSPNode layout");
static_assert(offsetof(NiBSPNode, flags) == 0xF4, "NiBSPNode layout");
static_assert(offsetof(NiBSPNode, userData) == 0xF8, "NiBSPNode layout");
static_assert(offsetof(NiBSPNode, fadeAmount) == 0x100, "NiBSPNode layout");
static_assert(offsetof(NiBSPNode, lastUpdatedFrameCounter) == 0x104, "NiBSPNode layout");
static_assert(offsetof(NiBSPNode, lodMode) == 0x108, "NiBSPNode layout");
static_assert(offsetof(NiBSPNode, flags02) == 0x109, "NiBSPNode layout");
static_assert(offsetof(NiBSPNode, unk10A) == 0x10A, "NiBSPNode layout");
static_assert(offsetof(NiBSPNode, pad10C) == 0x10C, "NiBSPNode layout");
static_assert(offsetof(NiBSPNode, children) == 0x110, "NiBSPNode layout");
static_assert(offsetof(NiBSPNode, modelPlaneNormalX) == 0x128, "NiBSPNode layout");
static_assert(offsetof(NiBSPNode, modelPlaneNormalY) == 0x12C, "NiBSPNode layout");
static_assert(offsetof(NiBSPNode, modelPlaneNormalZ) == 0x130, "NiBSPNode layout");
static_assert(offsetof(NiBSPNode, modelPlaneConstant) == 0x134, "NiBSPNode layout");
static_assert(offsetof(NiBSPNode, worldPlaneNormalX) == 0x138, "NiBSPNode layout");
static_assert(offsetof(NiBSPNode, worldPlaneNormalY) == 0x13C, "NiBSPNode layout");
static_assert(offsetof(NiBSPNode, worldPlaneNormalZ) == 0x140, "NiBSPNode layout");
static_assert(offsetof(NiBSPNode, worldPlaneConstant) == 0x144, "NiBSPNode layout");
