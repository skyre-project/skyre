// NiNode -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiNode/NiNode.cpp, src/netimmerse/NiMain/NiNode/NiNode_p2.cpp, src/netimmerse/NiMain/NiNode/NiNode_p3.cpp, src/netimmerse/NiMain/NiNode/NiNode_p4.cpp, src/netimmerse/NiParticle/NiNode.cpp;
// keep it in step with the class file.
// REAL BASES: NiAVObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiAVObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiAVObject.h"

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
struct NiNode;

struct PerformOpFunc;  // classhdr: method type
struct NiUpdateData;  // classhdr: method type
struct NiAVObjectPalette;  // classhdr: method type
struct NiCloningProcess;  // classhdr: method type
struct NiNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiNode* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiNode* self);
    /* 002 */ void* (*GetRTTI)(NiNode* self);
    /* 003 */ NiNode* (*AsNode)(NiNode* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiNode* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiNode* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiNode* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiNode* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiNode* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiNode* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiNode* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiNode* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiNode* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiNode* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiNode* self);
    /* 00F */ void* (*AsNiTriShape)(NiNode* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiNode* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiNode* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiNode* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiNode* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiNode* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiNode* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiNode* self);
    /* 017 */ NiObject* (*CreateClone)(NiNode* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiNode* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiNode* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiNode* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiNode* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiNode* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiNode* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiNode* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiNode* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiNode* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiNode* self);
    /* 022 */ void* (*GetGroup)(NiNode* self);
    /* 023 */ void (*SetGroup)(NiNode* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiNode* self);
    /* 025 */ void (*UpdateControllers)(NiNode* self, void* data);
    /* 026 */ void (*PerformOp)(NiNode* self, void* func);
    /* 027 */ void (*AttachProperty)(NiNode* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(NiNode* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(NiNode* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(NiNode* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(NiNode* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(NiNode* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(NiNode* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(NiNode* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(NiNode* self);
    /* 030 */ void (*UpdateWorldData)(NiNode* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(NiNode* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(NiNode* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(NiNode* self);
    /* 034 */ void (*OnVisible)(NiNode* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void (*AttachChild)(NiNode* self, NiAVObject* child, bool firstAvail);
    /* 036 */ void (*InsertChildAt)(NiNode* self, uint32_t idx, NiAVObject* child);
    /* 037 */ void (*DetachChild1)(NiNode* self, NiAVObject* child, void* childOut);
    /* 038 */ void (*DetachChild2)(NiNode* self, NiAVObject* child);
    /* 039 */ void (*DetachChildAt1)(NiNode* self, uint32_t idx, void* childOut);
    /* 03A */ void (*DetachChildAt2)(NiNode* self, uint32_t idx);
    /* 03B */ void (*SetAt1)(NiNode* self, uint32_t idx, NiAVObject* child, void* childOut);
    /* 03C */ void (*SetAt2)(NiNode* self, uint32_t idx, NiAVObject* child);
    /* 03D */ void (*UpdateUpwardPass)(NiNode* self, void* data);
};
static_assert(sizeof(NiNode_vtbl) == 0x1F0, "NiNode vtable");

struct NiNode : public NiAVObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiNode();                           // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140ee3530
    virtual NiNode* AsNode() override;                  // slot 003  retail: sub_1401b4d10
    virtual SKD_METHOD NiObject* CreateClone(void* ctx /* src: GUESS (medium) clone context passed to child CreateClone */) override; // slot 017  sub_140ee1330
    virtual SKD_METHOD void LoadBinary(NiStream* s) override; // slot 018  sub_140ee1560
    virtual SKD_METHOD void LinkObject(NiStream* s /* src: GUESS (high) */) override; // slot 019  sub_140ee15a0
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream /* src: GUESS (high) */) override; // slot 01A  sub_140ee1650
    virtual SKD_METHOD void SaveBinary(NiStream* stream) override; // slot 01B  sub_140ee16e0
    virtual SKD_METHOD bool IsEqual(NiObject* object /* src: GUESS (high) */) override; // slot 01C  sub_140ee17b0
    virtual SKD_METHOD void ProcessClone(long long ctx__p /* src: GUESS (medium) */) override; // slot 01D  sub_140ee2f60
    virtual SKD_METHOD void UpdateControllers(NiUpdateData* updateData /* src: GUESS (medium) */) override; // slot 025  sub_140ee2420
    virtual SKD_METHOD void PerformOp(PerformOpFunc* visitor__p /* src: GUESS (medium) */) override; // slot 026  sub_140ee2310
    virtual SKD_METHOD void AttachProperty(NiAlphaProperty* property) override; // slot 027  sub_140ee3010
    virtual SKD_METHOD NiAVObject* GetObjectByName(void* name /* src: GUESS (high) */) override; // slot 02A  sub_140ee23a0
    virtual void SetSelectiveUpdateFlags(bool* needsUpdateOut /* src: GUESS (high) */, char selectiveUpdateTransforms /* src: GUESS (high) */, char* rigidOut /* src: GUESS (high) */) override; // slot 02B  retail: sub_140ee2e30
    virtual SKD_METHOD void UpdateDownwardPass(NiUpdateData* ctx__p /* src: GUESS (low) */, unsigned flags /* src: GUESS (medium) */) override; // slot 02C  sub_140ee24d0
    virtual void* UpdateSelectedDownwardPass(void* ctx__p /* src: GUESS (low) */, unsigned arg2) override; // slot 02D  retail: sub_140ee2680
    virtual void* UpdateRigidDownwardPass(NiUpdateData* ctx) override; // slot 02E  retail: sub_140ee2a40
    virtual SKD_METHOD void UpdateWorldBound() override; // slot 02F  sub_140ee2920
    virtual void* UpdateTransformAndBounds(NiUpdateData* data) override;  // slot 031  retail: sub_140ee2b70
    virtual SKD_METHOD void OnVisible(NiCullingProcess* process /* src: GUESS (high) */, int32_t alphaGroupIndex /* src: GUESS (medium) */) override; // slot 034  sub_140ee2cc0
    virtual void AttachChild(NiAVObject* child, bool firstAvail); // slot 035
    virtual SKD_METHOD void InsertChildAt(unsigned idx, NiAVObject* child); // slot 036  sub_140ee1c70
    virtual SKD_METHOD long long DetachChild1(NiAVObject* child, void* childOut__p); // slot 037  sub_140ee1d60
    virtual __declspec(noinline) void DetachChild2(NiAVObject* child); // slot 038  sub_140ee1d10
    virtual SKD_METHOD void DetachChildAt1(unsigned idx, void* out__p); // slot 039  sub_140ee1f20
    virtual SKD_METHOD void DetachChildAt2(void* idx /* src: GUESS (low) */); // slot 03A  sub_140ee1ed0
    virtual void SetAt1(uint32_t idx, NiAVObject* child, void* childOut); // slot 03B
    virtual SKD_METHOD void SetAt2(void* idx /* src: GUESS (low) */, NiAVObject* child); // slot 03C  sub_140ee2100
    virtual SKD_METHOD void UpdateUpwardPass();         // slot 03D  sub_140ee28e0

    // flat union member was: const NiNode_vtbl* vtbl;                      // classhdr: vtable access

    clib::NiTArray<NiAVObject*> children;     // 110  NiTObjectArray<NiPointer<NiAVObject>>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void CompactChildren() noexcept;         // sub_14021fc10
    SKD_METHOD bool RemoveScabbard();                    // sub_1402237f0
    SKD_METHOD void* ProcessAddonNodeList();            // sub_14025bf70
    SKD_METHOD void UpdateSelectedDownwardPass(char* ctx /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */);           // sub_140ee2680
    SKD_METHOD void UpdateRigidDownwardPass(char* updateData /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */);           // sub_140ee2a40
    SKD_METHOD void UpdateTransformAndBounds_140ee2b70(NiUpdateData* updateData /* src: GUESS (medium) update data passed down to children */); // sub_140ee2b70
    SKD_METHOD unsigned int SetSelectiveUpdateFlags(unsigned char* selectiveUpdate /* src: COMMONLIB (vtable slot 0x2b signature) */, unsigned char selectiveUpdateTransforms /* src: COMMONLIB (vtable slot 0x2b signature) */, unsigned char* rigid /* src: COMMONLIB (vtable slot 0x2b signature) */);           // sub_140ee2e30
    SKD_METHOD NiNode* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140ee3330
    SKD_METHOD void UpdateCollisionTree();              // sub_140f20350
    SKD_METHOD void UpdateCollisionData();              // sub_140f20540
    SKD_METHOD long long SetFadeState(char value /* src: GUESS (medium) */); // sub_141007a20
    SKD_METHOD void ConvertChildGeometryToBSGeometry(void* ctx /* src: GUESS (low) */, unsigned int cloneFlags /* src: GUESS (low) */, NiAVObjectPalette* link /* src: GUESS (medium) */, char mode /* src: GUESS (low) */); // sub_14101b9e0
    SKD_METHOD bool HasVisitedMatchingEntry(char visitFlag /* src: GUESS (low) */, char skipTargetCheck /* src: GUESS (medium) */); // sub_14104ce70
    SKD_METHOD bool SwapTexturesRecurse(char* map__p /* src: GUESS (medium) */, unsigned* cursor /* src: GUESS (medium) */); // sub_1401ee0e0
    SKD_METHOD void* FindChildOfTypeRecursive();        // sub_1402757e0
    SKD_METHOD NiNode* Ctor(unsigned short n);          // sub_140ee1940
    SKD_METHOD void ParseNameForValue(void* child__p, bool firstAvail /* src: GUESS (high) */);       // sub_140ee1b00
    SKD_METHOD long long FindCollisionObject();         // sub_141052030
    SKD_METHOD void CopyMembers(NiNode* dst /* src: GUESS (medium) clone target */, NiCloningProcess* ctx /* src: GUESS (low) */);            // sub_140ee14a0
    SKD_METHOD void DetachAllChildren();                // sub_140ee2030
    SKD_METHOD char SameTopology(NiNode* rhs /* src: GUESS (medium) */);      // sub_140ee2d60
    SKD_METHOD void ReleaseChildren();                  // sub_14024dce0
    SKD_METHOD void* CreateClone_140ee3090();           // sub_140ee3090
    SKD_METHOD void Destruct_140ee19d0();               // sub_140ee19d0
};

static_assert(sizeof(NiNode) == 0x128, "NiNode layout");
static_assert(offsetof(NiNode, _refCount) == 0x08, "NiNode layout");
static_assert(offsetof(NiNode, unk0C) == 0x0C, "NiNode layout");
static_assert(offsetof(NiNode, name) == 0x10, "NiNode layout");
static_assert(offsetof(NiNode, controllers) == 0x18, "NiNode layout");
static_assert(offsetof(NiNode, extra) == 0x20, "NiNode layout");
static_assert(offsetof(NiNode, extraDataSize) == 0x28, "NiNode layout");
static_assert(offsetof(NiNode, maxSize) == 0x2A, "NiNode layout");
static_assert(offsetof(NiNode, pad2C) == 0x2C, "NiNode layout");
static_assert(offsetof(NiNode, parent) == 0x30, "NiNode layout");
static_assert(offsetof(NiNode, parentIndex) == 0x38, "NiNode layout");
static_assert(offsetof(NiNode, unk3C) == 0x3C, "NiNode layout");
static_assert(offsetof(NiNode, collisionObject) == 0x40, "NiNode layout");
static_assert(offsetof(NiNode, local) == 0x48, "NiNode layout");
static_assert(offsetof(NiNode, world) == 0x7C, "NiNode layout");
static_assert(offsetof(NiNode, previousWorld) == 0xB0, "NiNode layout");
static_assert(offsetof(NiNode, worldBound) == 0xE4, "NiNode layout");
static_assert(offsetof(NiNode, flags) == 0xF4, "NiNode layout");
static_assert(offsetof(NiNode, userData) == 0xF8, "NiNode layout");
static_assert(offsetof(NiNode, fadeAmount) == 0x100, "NiNode layout");
static_assert(offsetof(NiNode, lastUpdatedFrameCounter) == 0x104, "NiNode layout");
static_assert(offsetof(NiNode, lodMode) == 0x108, "NiNode layout");
static_assert(offsetof(NiNode, flags02) == 0x109, "NiNode layout");
static_assert(offsetof(NiNode, unk10A) == 0x10A, "NiNode layout");
static_assert(offsetof(NiNode, pad10C) == 0x10C, "NiNode layout");
static_assert(offsetof(NiNode, children) == 0x110, "NiNode layout");
