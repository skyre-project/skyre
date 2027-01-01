// NiSwitchNode -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiSwitchNode/NiSwitchNode.cpp, src/netimmerse/NiMain/NiSwitchNode/NiSwitchNode_p2.cpp;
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
struct NiTimeController;
struct NiTriBasedGeom;
struct NiTriStrips;
struct TESObjectREFR;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiSwitchNode;

struct NiUpdateData;  // classhdr: method type
struct NiCloningProcess;  // classhdr: method type
struct NiSwitchNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiSwitchNode* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiSwitchNode* self);
    /* 002 */ void* (*GetRTTI)(NiSwitchNode* self);
    /* 003 */ NiNode* (*AsNode)(NiSwitchNode* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiSwitchNode* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiSwitchNode* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiSwitchNode* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiSwitchNode* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiSwitchNode* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiSwitchNode* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiSwitchNode* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiSwitchNode* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiSwitchNode* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiSwitchNode* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiSwitchNode* self);
    /* 00F */ void* (*AsNiTriShape)(NiSwitchNode* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiSwitchNode* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiSwitchNode* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiSwitchNode* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiSwitchNode* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiSwitchNode* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiSwitchNode* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiSwitchNode* self);
    /* 017 */ NiObject* (*CreateClone)(NiSwitchNode* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiSwitchNode* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiSwitchNode* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiSwitchNode* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiSwitchNode* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiSwitchNode* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiSwitchNode* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiSwitchNode* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiSwitchNode* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiSwitchNode* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiSwitchNode* self);
    /* 022 */ void* (*GetGroup)(NiSwitchNode* self);
    /* 023 */ void (*SetGroup)(NiSwitchNode* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiSwitchNode* self);
    /* 025 */ void (*UpdateControllers)(NiSwitchNode* self, void* data);
    /* 026 */ void (*PerformOp)(NiSwitchNode* self, void* func);
    /* 027 */ void (*AttachProperty)(NiSwitchNode* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(NiSwitchNode* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(NiSwitchNode* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(NiSwitchNode* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(NiSwitchNode* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(NiSwitchNode* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(NiSwitchNode* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(NiSwitchNode* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(NiSwitchNode* self);
    /* 030 */ void (*UpdateWorldData)(NiSwitchNode* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(NiSwitchNode* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(NiSwitchNode* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(NiSwitchNode* self);
    /* 034 */ void (*OnVisible)(NiSwitchNode* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void (*AttachChild)(NiSwitchNode* self, NiAVObject* child, bool firstAvail);
    /* 036 */ void (*InsertChildAt)(NiSwitchNode* self, uint32_t idx, NiAVObject* child);
    /* 037 */ void (*DetachChild1)(NiSwitchNode* self, NiAVObject* child, void* childOut);
    /* 038 */ void (*DetachChild2)(NiSwitchNode* self, NiAVObject* child);
    /* 039 */ void (*DetachChildAt1)(NiSwitchNode* self, uint32_t idx, void* childOut);
    /* 03A */ void (*DetachChildAt2)(NiSwitchNode* self, uint32_t idx);
    /* 03B */ void (*SetAt1)(NiSwitchNode* self, uint32_t idx, NiAVObject* child, void* childOut);
    /* 03C */ void (*SetAt2)(NiSwitchNode* self, uint32_t idx, NiAVObject* child);
    /* 03D */ void (*UpdateUpwardPass)(NiSwitchNode* self, void* data);
};
static_assert(sizeof(NiSwitchNode_vtbl) == 0x1F0, "NiSwitchNode vtable");

struct NiSwitchNode : public NiNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiSwitchNode();                     // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140eee370
    virtual NiSwitchNode* AsSwitchNode() override;      // slot 004  retail: sub_140eee380
    virtual __declspec(noinline) NiObject* CreateClone(void* ctx /* src: GUESS (medium) */) override; // slot 017  sub_140eed250
    virtual SKD_METHOD void LoadBinary(NiStream* stream) override; // slot 018  sub_140eed3c0
    virtual void LinkObject(NiStream* s /* src: GUESS (high) */) override; // slot 019  retail: sub_140eed470
    virtual bool RegisterStreamables(NiStream* stream /* src: GUESS (high) */) override; // slot 01A  retail: sub_140eed480
    virtual SKD_METHOD void SaveBinary(NiStream* stream) override; // slot 01B  sub_140eed490
    virtual bool IsEqual(NiObject* object /* src: GUESS (high) */) override; // slot 01C  retail: sub_140eed530
    virtual void UpdateControllers(NiUpdateData* updateData /* src: GUESS (medium) */) override; // slot 025  retail: sub_140eedb90
    virtual SKD_METHOD void UpdateDownwardPass(NiUpdateData* ctx__p, unsigned flags) override; // slot 02C  sub_140eedc40
    virtual void* UpdateSelectedDownwardPass(void* ctx__p /* src: GUESS (low) */, unsigned arg2) override; // slot 02D  retail: sub_140eedda0
    virtual void* UpdateRigidDownwardPass(NiUpdateData* ctx) override; // slot 02E  retail: sub_140eedf20
    virtual SKD_METHOD void UpdateWorldBound() override; // slot 02F  sub_140eee080
    virtual SKD_METHOD void OnVisible(NiCullingProcess* process /* src: GUESS (high) */, int32_t alphaGroupIndex) override; // slot 034  sub_140eee100
    virtual void AttachChild(NiAVObject* child, bool firstAvail) override; // slot 035  retail: sub_140eed6e0
    virtual SKD_METHOD long long DetachChild1(NiAVObject* child, void* childOut__p) override; // slot 037  sub_140eed7d0
    virtual void DetachChild2(NiAVObject* child) override; // slot 038  retail: sub_140eed780
    virtual SKD_METHOD void DetachChildAt1(unsigned idx /* src: GUESS (high) */, void* childOut__p) override; // slot 039  sub_140eed960
    virtual void DetachChildAt2(void* idx /* src: GUESS (low) */) override; // slot 03A  retail: sub_140eed910
    virtual SKD_METHOD void SetAt1(unsigned idx /* src: COMMONLIB (a_idx) */, NiAVObject* child /* src: COMMONLIB (a_child) */, void* childOut__p) override; // slot 03B  sub_140eedae0
    virtual void SetAt2(void* idx /* src: GUESS (low) */, NiAVObject* child) override; // slot 03C  retail: sub_140eeda90

    // flat union member was: const NiSwitchNode_vtbl* vtbl;                // classhdr: vtable access

    uint16_t flags_128;                       // 128  std::uint16_t
    unsigned char _pad_12A[0x2];
    int32_t index;                            // 12C  std::int32_t
    float savedTime;                          // 130
    uint32_t revID;                           // 134  std::uint32_t
    clib::NiTArray<uint32_t> childRevID;      // 138  NiTPrimitiveArray<std::uint32_t>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD __int64 AttachChild_140eed6e0(NiAVObject* child /* src: GUESS (medium) */, bool firstAvail /* src: GUESS (medium) */); // sub_140eed6e0
    SKD_METHOD void DetachChild2(NiAVObject* child /* src: GUESS (high) */, NiAVObject* out /* src: GUESS (medium) */);           // sub_140eed780
    SKD_METHOD __int64 DetachChildAt2_140eed910(void* idx /* src: GUESS (low) */); // sub_140eed910
    SKD_METHOD void SetAt2(void* idx /* src: GUESS (medium) forwarded as SetAt1 index */, NiAVObject* child /* src: GUESS (medium) new child passed to SetAt1 */, char* out /* src: GUESS (low) NiPointer<NiAVObject> out-slot */);           // sub_140eeda90
    SKD_METHOD __int64 UpdateControllers_140eedb90(NiUpdateData* UpdateData /* name src: FO4_PDB */); // sub_140eedb90
    SKD_METHOD void UpdateSelectedDownwardPass(unsigned* data /* src: COMMONLIB (vtable a_data) */, unsigned arg2 /* src: COMMONLIB (vtable a_arg2) */);           // sub_140eedda0
    SKD_METHOD long long UpdateRigidDownwardPass(unsigned* upd /* src: GUESS (medium) (update data words) */, unsigned flags /* src: GUESS (medium) (forwarded to child update) */);           // sub_140eedf20
    __declspec(noinline) NiSwitchNode* DeletingDtor(unsigned int flag) noexcept;       // sub_140eee310
    SKD_METHOD long long CopyMembers(char* pkDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */);     // sub_140eed350
    __declspec(noinline) NiSwitchNode* Construct();               // sub_140eed630
    static SKD_METHOD bool IsEqual(NiSwitchNode* self, NiObject* object); // sub_140eed530
    static SKD_METHOD void* InitRTTI();                 // sub_1400e5050
    static __declspec(noinline) NiSwitchNode* Create();           // sub_140eee1b0
};

static_assert(sizeof(NiSwitchNode) == 0x150, "NiSwitchNode layout");
static_assert(offsetof(NiSwitchNode, _refCount) == 0x08, "NiSwitchNode layout");
static_assert(offsetof(NiSwitchNode, unk0C) == 0x0C, "NiSwitchNode layout");
static_assert(offsetof(NiSwitchNode, name) == 0x10, "NiSwitchNode layout");
static_assert(offsetof(NiSwitchNode, controllers) == 0x18, "NiSwitchNode layout");
static_assert(offsetof(NiSwitchNode, extra) == 0x20, "NiSwitchNode layout");
static_assert(offsetof(NiSwitchNode, extraDataSize) == 0x28, "NiSwitchNode layout");
static_assert(offsetof(NiSwitchNode, maxSize) == 0x2A, "NiSwitchNode layout");
static_assert(offsetof(NiSwitchNode, pad2C) == 0x2C, "NiSwitchNode layout");
static_assert(offsetof(NiSwitchNode, parent) == 0x30, "NiSwitchNode layout");
static_assert(offsetof(NiSwitchNode, parentIndex) == 0x38, "NiSwitchNode layout");
static_assert(offsetof(NiSwitchNode, unk3C) == 0x3C, "NiSwitchNode layout");
static_assert(offsetof(NiSwitchNode, collisionObject) == 0x40, "NiSwitchNode layout");
static_assert(offsetof(NiSwitchNode, local) == 0x48, "NiSwitchNode layout");
static_assert(offsetof(NiSwitchNode, world) == 0x7C, "NiSwitchNode layout");
static_assert(offsetof(NiSwitchNode, previousWorld) == 0xB0, "NiSwitchNode layout");
static_assert(offsetof(NiSwitchNode, worldBound) == 0xE4, "NiSwitchNode layout");
static_assert(offsetof(NiSwitchNode, flags) == 0xF4, "NiSwitchNode layout");
static_assert(offsetof(NiSwitchNode, userData) == 0xF8, "NiSwitchNode layout");
static_assert(offsetof(NiSwitchNode, fadeAmount) == 0x100, "NiSwitchNode layout");
static_assert(offsetof(NiSwitchNode, lastUpdatedFrameCounter) == 0x104, "NiSwitchNode layout");
static_assert(offsetof(NiSwitchNode, lodMode) == 0x108, "NiSwitchNode layout");
static_assert(offsetof(NiSwitchNode, flags02) == 0x109, "NiSwitchNode layout");
static_assert(offsetof(NiSwitchNode, unk10A) == 0x10A, "NiSwitchNode layout");
static_assert(offsetof(NiSwitchNode, pad10C) == 0x10C, "NiSwitchNode layout");
static_assert(offsetof(NiSwitchNode, children) == 0x110, "NiSwitchNode layout");
static_assert(offsetof(NiSwitchNode, flags_128) == 0x128, "NiSwitchNode layout");
static_assert(offsetof(NiSwitchNode, index) == 0x12C, "NiSwitchNode layout");
static_assert(offsetof(NiSwitchNode, savedTime) == 0x130, "NiSwitchNode layout");
static_assert(offsetof(NiSwitchNode, revID) == 0x134, "NiSwitchNode layout");
static_assert(offsetof(NiSwitchNode, childRevID) == 0x138, "NiSwitchNode layout");
