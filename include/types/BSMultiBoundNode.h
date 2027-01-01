// BSMultiBoundNode -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsmain/BSMultiBoundNode/BSMultiBoundNode.cpp, src/engine/bsmain/BSMultiBoundNode/BSMultiBoundNode_p2.cpp;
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
struct BSMultiBound;
struct BSMultiBoundRoom;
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
struct BSMultiBoundNode;

struct NiUpdateData;  // classhdr: method type
struct BSMultiBoundNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSMultiBoundNode* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSMultiBoundNode* self);
    /* 002 */ void* (*GetRTTI)(BSMultiBoundNode* self);
    /* 003 */ NiNode* (*AsNode)(BSMultiBoundNode* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSMultiBoundNode* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSMultiBoundNode* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSMultiBoundNode* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSMultiBoundNode* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSMultiBoundNode* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSMultiBoundNode* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSMultiBoundNode* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSMultiBoundNode* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSMultiBoundNode* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSMultiBoundNode* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSMultiBoundNode* self);
    /* 00F */ void* (*AsNiTriShape)(BSMultiBoundNode* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSMultiBoundNode* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSMultiBoundNode* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSMultiBoundNode* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSMultiBoundNode* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSMultiBoundNode* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSMultiBoundNode* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSMultiBoundNode* self);
    /* 017 */ NiObject* (*CreateClone)(BSMultiBoundNode* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSMultiBoundNode* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSMultiBoundNode* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSMultiBoundNode* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSMultiBoundNode* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSMultiBoundNode* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSMultiBoundNode* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSMultiBoundNode* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSMultiBoundNode* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSMultiBoundNode* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSMultiBoundNode* self);
    /* 022 */ void* (*GetGroup)(BSMultiBoundNode* self);
    /* 023 */ void (*SetGroup)(BSMultiBoundNode* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSMultiBoundNode* self);
    /* 025 */ void (*UpdateControllers)(BSMultiBoundNode* self, void* data);
    /* 026 */ void (*PerformOp)(BSMultiBoundNode* self, void* func);
    /* 027 */ void (*AttachProperty)(BSMultiBoundNode* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSMultiBoundNode* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSMultiBoundNode* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSMultiBoundNode* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSMultiBoundNode* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSMultiBoundNode* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSMultiBoundNode* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSMultiBoundNode* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSMultiBoundNode* self);
    /* 030 */ void (*UpdateWorldData)(BSMultiBoundNode* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSMultiBoundNode* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSMultiBoundNode* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSMultiBoundNode* self);
    /* 034 */ void (*OnVisible)(BSMultiBoundNode* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void (*AttachChild)(BSMultiBoundNode* self, NiAVObject* child, bool firstAvail);
    /* 036 */ void (*InsertChildAt)(BSMultiBoundNode* self, uint32_t idx, NiAVObject* child);
    /* 037 */ void (*DetachChild1)(BSMultiBoundNode* self, NiAVObject* child, void* childOut);
    /* 038 */ void (*DetachChild2)(BSMultiBoundNode* self, NiAVObject* child);
    /* 039 */ void (*DetachChildAt1)(BSMultiBoundNode* self, uint32_t idx, void* childOut);
    /* 03A */ void (*DetachChildAt2)(BSMultiBoundNode* self, uint32_t idx);
    /* 03B */ void (*SetAt1)(BSMultiBoundNode* self, uint32_t idx, NiAVObject* child, void* childOut);
    /* 03C */ void (*SetAt2)(BSMultiBoundNode* self, uint32_t idx, NiAVObject* child);
    /* 03D */ void (*UpdateUpwardPass)(BSMultiBoundNode* self, void* data);
    /* 03E */ BSMultiBoundRoom* (*GetMultiBoundRoom)(BSMultiBoundNode* self);
    /* 03F */ bool (*QPointWithin)(BSMultiBoundNode* self, void* point);
    /* 040 */ bool (*CheckBound1)(BSMultiBoundNode* self, BSMultiBound* targetBound);
    /* 041 */ bool (*CheckBound2)(BSMultiBoundNode* self, void* targetBound);
};
static_assert(sizeof(BSMultiBoundNode_vtbl) == 0x210, "BSMultiBoundNode vtable");

struct BSMultiBoundNode : public BSNiNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSMultiBoundNode();                 // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140ff36d0
    virtual BSMultiBoundNode* AsMultiBoundNode() override; // slot 006  retail: sub_140ff2da0
    virtual SKD_METHOD NiObject* CreateClone(void* cloning__p /* src: GUESS (medium) */) override; // slot 017  sub_140ff2880
    virtual void LoadBinary(NiStream* s) override;      // slot 018  retail: sub_140ff2a20
    virtual SKD_METHOD void LinkObject(NiStream* arStream /* name src: FO4_PDB */) override; // slot 019  sub_140ff2a90
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream) override; // slot 01A  sub_140ff2b00
    virtual SKD_METHOD void SaveBinary(NiStream* arStream /* name src: FO4_PDB */) override; // slot 01B  sub_140ff2b50
    virtual bool IsEqual(NiObject* object /* src: GUESS (high) */) override; // slot 01C  retail: sub_140ff2bc0
    virtual void UpdateDownwardPass(NiUpdateData* ctx__p /* src: GUESS (low) */, unsigned flags /* src: GUESS (medium) */) override; // slot 02C  retail: sub_140ff3080
    virtual void UpdateWorldBound() override;           // slot 02F  retail: sub_140ff2f50
    virtual SKD_METHOD void OnVisible(NiCullingProcess* process, int32_t alphaGroupIndex) override; // slot 034  sub_140ff2db0
    virtual SKD_METHOD void UpdateUpwardPass() override; // slot 03D  sub_140ff3380
    virtual BSMultiBoundRoom* GetMultiBoundRoom();      // slot 03E
    virtual bool QPointWithin(void* point);             // slot 03F
    virtual bool CheckBound1(BSMultiBound* targetBound); // slot 040
    virtual bool CheckBound2(void* targetBound);        // slot 041

    // flat union member was: const BSMultiBoundNode_vtbl* vtbl;            // classhdr: vtable access

    BSMultiBound* multiBound;                 // 128  NiPointer<BSMultiBound>
    uint32_t cullingMode;                     // 130  BSCullingProcess::BSCPCullingType
    float lastAccumTime;                      // 134

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long LoadBinary_140ff2a20(NiStream* stream /* src: GUESS (high) */); // sub_140ff2a20
    SKD_METHOD unsigned int IsEqual_140ff2bc0(NiObject* object); // sub_140ff2bc0
    SKD_METHOD void* Construct_140ff2c90();             // sub_140ff2c90
    SKD_METHOD BSMultiBoundNode* Construct_140ff2cd0(void* unkArg /* src: GUESS (low) */); // sub_140ff2cd0
    SKD_METHOD void Destruct();                         // sub_140ff2d10
    SKD_METHOD long long UpdateWorldBound_140ff2f50();  // sub_140ff2f50
    SKD_METHOD int UpdateDownwardPass_140ff3080(NiUpdateData* ctx /* src: GUESS (medium) */, unsigned passFlags /* src: GUESS (low) */); // sub_140ff3080
    SKD_METHOD BSMultiBoundNode* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140ff3620
    SKD_METHOD unsigned int CopyMembers(BSMultiBoundNode* pDest /* name src: FO4_PDB */, void* arCloneData /* name src: FO4_PDB */); // sub_140ff2990
    static __declspec(noinline) BSMultiBoundNode* CreateObject(); // sub_140ff2c00
    SKD_METHOD void SetMultiBound(void* rhs__p);        // sub_1402dd220
    static SKD_METHOD void* Create();                   // sub_140ff3490
};

static_assert(sizeof(BSMultiBoundNode) == 0x138, "BSMultiBoundNode layout");
static_assert(offsetof(BSMultiBoundNode, _refCount) == 0x08, "BSMultiBoundNode layout");
static_assert(offsetof(BSMultiBoundNode, unk0C) == 0x0C, "BSMultiBoundNode layout");
static_assert(offsetof(BSMultiBoundNode, name) == 0x10, "BSMultiBoundNode layout");
static_assert(offsetof(BSMultiBoundNode, controllers) == 0x18, "BSMultiBoundNode layout");
static_assert(offsetof(BSMultiBoundNode, extra) == 0x20, "BSMultiBoundNode layout");
static_assert(offsetof(BSMultiBoundNode, extraDataSize) == 0x28, "BSMultiBoundNode layout");
static_assert(offsetof(BSMultiBoundNode, maxSize) == 0x2A, "BSMultiBoundNode layout");
static_assert(offsetof(BSMultiBoundNode, pad2C) == 0x2C, "BSMultiBoundNode layout");
static_assert(offsetof(BSMultiBoundNode, parent) == 0x30, "BSMultiBoundNode layout");
static_assert(offsetof(BSMultiBoundNode, parentIndex) == 0x38, "BSMultiBoundNode layout");
static_assert(offsetof(BSMultiBoundNode, unk3C) == 0x3C, "BSMultiBoundNode layout");
static_assert(offsetof(BSMultiBoundNode, collisionObject) == 0x40, "BSMultiBoundNode layout");
static_assert(offsetof(BSMultiBoundNode, local) == 0x48, "BSMultiBoundNode layout");
static_assert(offsetof(BSMultiBoundNode, world) == 0x7C, "BSMultiBoundNode layout");
static_assert(offsetof(BSMultiBoundNode, previousWorld) == 0xB0, "BSMultiBoundNode layout");
static_assert(offsetof(BSMultiBoundNode, worldBound) == 0xE4, "BSMultiBoundNode layout");
static_assert(offsetof(BSMultiBoundNode, flags) == 0xF4, "BSMultiBoundNode layout");
static_assert(offsetof(BSMultiBoundNode, userData) == 0xF8, "BSMultiBoundNode layout");
static_assert(offsetof(BSMultiBoundNode, fadeAmount) == 0x100, "BSMultiBoundNode layout");
static_assert(offsetof(BSMultiBoundNode, lastUpdatedFrameCounter) == 0x104, "BSMultiBoundNode layout");
static_assert(offsetof(BSMultiBoundNode, lodMode) == 0x108, "BSMultiBoundNode layout");
static_assert(offsetof(BSMultiBoundNode, flags02) == 0x109, "BSMultiBoundNode layout");
static_assert(offsetof(BSMultiBoundNode, unk10A) == 0x10A, "BSMultiBoundNode layout");
static_assert(offsetof(BSMultiBoundNode, pad10C) == 0x10C, "BSMultiBoundNode layout");
static_assert(offsetof(BSMultiBoundNode, children) == 0x110, "BSMultiBoundNode layout");
static_assert(offsetof(BSMultiBoundNode, multiBound) == 0x128, "BSMultiBoundNode layout");
static_assert(offsetof(BSMultiBoundNode, cullingMode) == 0x130, "BSMultiBoundNode layout");
static_assert(offsetof(BSMultiBoundNode, lastAccumTime) == 0x134, "BSMultiBoundNode layout");
