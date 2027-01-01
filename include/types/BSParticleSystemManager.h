// BSParticleSystemManager -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSParticleSystemManager/BSParticleSystemManager.cpp;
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
struct Struct_140fef310;
struct TESObjectREFR;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct BSParticleSystemManager;

struct NiCloningProcess;  // classhdr: method type
struct BSMasterParticleSystem;  // classhdr: method type
struct Opaque_140fef790_outRef__p;  // classhdr: method type
struct Opaque_140fef950_idx;  // classhdr: method type
struct Struct_140ff0110;  // classhdr: method type
struct BSParticleSystemManager_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSParticleSystemManager* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSParticleSystemManager* self);
    /* 002 */ void* (*GetRTTI)(BSParticleSystemManager* self);
    /* 003 */ NiNode* (*AsNode)(BSParticleSystemManager* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSParticleSystemManager* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSParticleSystemManager* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSParticleSystemManager* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSParticleSystemManager* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSParticleSystemManager* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSParticleSystemManager* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSParticleSystemManager* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSParticleSystemManager* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSParticleSystemManager* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSParticleSystemManager* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSParticleSystemManager* self);
    /* 00F */ void* (*AsNiTriShape)(BSParticleSystemManager* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSParticleSystemManager* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSParticleSystemManager* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSParticleSystemManager* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSParticleSystemManager* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSParticleSystemManager* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSParticleSystemManager* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSParticleSystemManager* self);
    /* 017 */ NiObject* (*CreateClone)(BSParticleSystemManager* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSParticleSystemManager* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSParticleSystemManager* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSParticleSystemManager* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSParticleSystemManager* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSParticleSystemManager* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSParticleSystemManager* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSParticleSystemManager* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSParticleSystemManager* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSParticleSystemManager* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSParticleSystemManager* self);
    /* 022 */ void* (*GetGroup)(BSParticleSystemManager* self);
    /* 023 */ void (*SetGroup)(BSParticleSystemManager* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSParticleSystemManager* self);
    /* 025 */ void (*UpdateControllers)(BSParticleSystemManager* self, void* data);
    /* 026 */ void (*PerformOp)(BSParticleSystemManager* self, void* func);
    /* 027 */ void (*AttachProperty)(BSParticleSystemManager* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSParticleSystemManager* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSParticleSystemManager* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSParticleSystemManager* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSParticleSystemManager* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSParticleSystemManager* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSParticleSystemManager* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSParticleSystemManager* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSParticleSystemManager* self);
    /* 030 */ void (*UpdateWorldData)(BSParticleSystemManager* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSParticleSystemManager* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSParticleSystemManager* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSParticleSystemManager* self);
    /* 034 */ void (*OnVisible)(BSParticleSystemManager* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void (*AttachChild)(BSParticleSystemManager* self, NiAVObject* child, bool firstAvail);
    /* 036 */ void (*InsertChildAt)(BSParticleSystemManager* self, uint32_t idx, NiAVObject* child);
    /* 037 */ void (*DetachChild1)(BSParticleSystemManager* self, NiAVObject* child, void* childOut);
    /* 038 */ void (*DetachChild2)(BSParticleSystemManager* self, NiAVObject* child);
    /* 039 */ void (*DetachChildAt1)(BSParticleSystemManager* self, uint32_t idx, void* childOut);
    /* 03A */ void (*DetachChildAt2)(BSParticleSystemManager* self, uint32_t idx);
    /* 03B */ void (*SetAt1)(BSParticleSystemManager* self, uint32_t idx, NiAVObject* child, void* childOut);
    /* 03C */ void (*SetAt2)(BSParticleSystemManager* self, uint32_t idx, NiAVObject* child);
    /* 03D */ void (*UpdateUpwardPass)(BSParticleSystemManager* self, void* data);
};
static_assert(sizeof(BSParticleSystemManager_vtbl) == 0x1F0, "BSParticleSystemManager vtable");

struct BSValueNode;  // classhdr: method type
struct NiParticleSystem;  // classhdr: method type
struct BSParticleSystemManager : public NiNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSParticleSystemManager();          // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140ff0b70
    virtual NiObject* CreateClone(void* ctx /* src: GUESS (medium) clone context passed to child CreateClone */) override; // slot 017  retail: sub_140fef310
    virtual void AttachChild(NiAVObject* child, bool firstAvail) override; // slot 035  retail: sub_140fef670
    virtual long long DetachChild1(NiAVObject* child, void* childOut__p) override; // slot 037  retail: sub_140fef790
    virtual void DetachChild2(NiAVObject* child) override; // slot 038  retail: sub_140fef740
    virtual void DetachChildAt1(unsigned idx, void* out__p) override; // slot 039  retail: sub_140fef8a0
    virtual void DetachChildAt2(void* idx /* src: GUESS (low) */) override; // slot 03A  retail: sub_140fef850
    virtual void SetAt1(uint32_t idx, NiAVObject* child, void* childOut) override; // slot 03B  retail: sub_140fef9a0
    virtual void SetAt2(void* idx /* src: GUESS (low) */, NiAVObject* child) override; // slot 03C  retail: sub_140fef950

    // flat union member was: const BSParticleSystemManager_vtbl* vtbl;     // classhdr: vtable access

    clib::BSTArray<void> addQueue;            // 128  BSTArray<void>  // src: FO4_PDB (confidence: high) BSParticleSystemManager::AddQueue (array built in the constructor and cleared in the destructor in both games)
    Struct_140fef310* taskGroup;              // 140  (retail code: Struct_140fef310)  // src: GUESS (confidence: medium) (holder passed to CreateTaskGroup and DestroyTaskGroup of the tasklet manager)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* CreateClone(NiCloningProcess* ctx /* src: GUESS (low) */); // sub_140fef310
    SKD_METHOD BSParticleSystemManager* Construct();           // sub_140fef480
    SKD_METHOD void Destruct();                         // sub_140fef550
    SKD_METHOD void AttachChild(BSMasterParticleSystem* particleSystem /* src: GUESS (medium) */);            // sub_140fef670
    __declspec(noinline) long long DetachChild(NiAVObject* child /* src: GUESS (high) */); // sub_140fef740
    SKD_METHOD void DetachChild1(NiAVObject* child /* src: GUESS (medium) */, Opaque_140fef790_outRef__p* outRef__p);          // sub_140fef790
    __declspec(noinline) long long DetachChildAt2(ptrdiff_t idx /* src: GUESS (medium) */); // sub_140fef850
    SKD_METHOD void DetachChildAt1(unsigned int idx /* src: GUESS (medium) */);          // sub_140fef8a0
    SKD_METHOD __int64 SetAt2(Opaque_140fef950_idx* idx /* src: GUESS (low) */, NiAVObject* child /* src: GUESS (medium) */); // sub_140fef950
    SKD_METHOD void FlushAddQueue();                    // sub_140fefda0
    SKD_METHOD __int64 QueueMPS(Struct_140ff0110* ownedPtr /* src: GUESS (medium) */, char flags /* src: GUESS (low) */, int arg4 /* src: GUESS (low) */, int arg5 /* src: GUESS (low) */, void* refObj /* src: GUESS (medium) */);         // sub_140ff0110
    SKD_METHOD BSParticleSystemManager* DeletingDtor(unsigned int flags);       // sub_140ff08d0
    SKD_METHOD NiAVObject* GetMasterParticleSystem(unsigned idx /* src: GUESS (medium) */); // sub_140ff0350
    SKD_METHOD void AddEmitter(unsigned int id /* src: GUESS (medium) type ID used as table index */, BSValueNode* obj /* src: GUESS (medium) ref-counted object to dispatch */); // sub_140fef9d0
    SKD_METHOD long long ClearAllParticles();           // sub_140fefb50
    __declspec(noinline) __int64 UpdateChild(__int64 updateData /* src: GUESS (low) */, unsigned int slot /* src: GUESS (medium) */); // sub_140fefc00
    SKD_METHOD void UpdateAll(void* data__p);           // sub_140fefca0
    static __declspec(noinline) BSMasterParticleSystem* MakeMasterParticleSystem(NiParticleSystem* self /* src: GUESS (high) */); // sub_140ff0020
    SKD_METHOD char IsValidMasterParticleSystem();      // sub_140ff00d0
    SKD_METHOD void RemoveMasterParticleSystem(unsigned index /* src: GUESS (high) */); // sub_140ff02a0
    SKD_METHOD int FindChildIndex(void* target__p);     // sub_140ff03c0
    SKD_METHOD char CheckEmitterRecurse(NiAVObject* target /* src: GUESS (low) */); // sub_140ff0530
    SKD_METHOD void SetAt1_140fef9a0(void* a2__p, NiAVObject* a3, void* a4__p); // sub_140fef9a0
    static SKD_METHOD char ReplaceEmitterRecurse(NiParticleSystem* self /* src: GUESS (medium) */, char* value /* src: GUESS (low) */); // sub_140ff0440
};

static_assert(sizeof(BSParticleSystemManager) == 0x148, "BSParticleSystemManager layout");
static_assert(offsetof(BSParticleSystemManager, _refCount) == 0x08, "BSParticleSystemManager layout");
static_assert(offsetof(BSParticleSystemManager, unk0C) == 0x0C, "BSParticleSystemManager layout");
static_assert(offsetof(BSParticleSystemManager, name) == 0x10, "BSParticleSystemManager layout");
static_assert(offsetof(BSParticleSystemManager, controllers) == 0x18, "BSParticleSystemManager layout");
static_assert(offsetof(BSParticleSystemManager, extra) == 0x20, "BSParticleSystemManager layout");
static_assert(offsetof(BSParticleSystemManager, extraDataSize) == 0x28, "BSParticleSystemManager layout");
static_assert(offsetof(BSParticleSystemManager, maxSize) == 0x2A, "BSParticleSystemManager layout");
static_assert(offsetof(BSParticleSystemManager, pad2C) == 0x2C, "BSParticleSystemManager layout");
static_assert(offsetof(BSParticleSystemManager, parent) == 0x30, "BSParticleSystemManager layout");
static_assert(offsetof(BSParticleSystemManager, parentIndex) == 0x38, "BSParticleSystemManager layout");
static_assert(offsetof(BSParticleSystemManager, unk3C) == 0x3C, "BSParticleSystemManager layout");
static_assert(offsetof(BSParticleSystemManager, collisionObject) == 0x40, "BSParticleSystemManager layout");
static_assert(offsetof(BSParticleSystemManager, local) == 0x48, "BSParticleSystemManager layout");
static_assert(offsetof(BSParticleSystemManager, world) == 0x7C, "BSParticleSystemManager layout");
static_assert(offsetof(BSParticleSystemManager, previousWorld) == 0xB0, "BSParticleSystemManager layout");
static_assert(offsetof(BSParticleSystemManager, worldBound) == 0xE4, "BSParticleSystemManager layout");
static_assert(offsetof(BSParticleSystemManager, flags) == 0xF4, "BSParticleSystemManager layout");
static_assert(offsetof(BSParticleSystemManager, userData) == 0xF8, "BSParticleSystemManager layout");
static_assert(offsetof(BSParticleSystemManager, fadeAmount) == 0x100, "BSParticleSystemManager layout");
static_assert(offsetof(BSParticleSystemManager, lastUpdatedFrameCounter) == 0x104, "BSParticleSystemManager layout");
static_assert(offsetof(BSParticleSystemManager, lodMode) == 0x108, "BSParticleSystemManager layout");
static_assert(offsetof(BSParticleSystemManager, flags02) == 0x109, "BSParticleSystemManager layout");
static_assert(offsetof(BSParticleSystemManager, unk10A) == 0x10A, "BSParticleSystemManager layout");
static_assert(offsetof(BSParticleSystemManager, pad10C) == 0x10C, "BSParticleSystemManager layout");
static_assert(offsetof(BSParticleSystemManager, children) == 0x110, "BSParticleSystemManager layout");
static_assert(offsetof(BSParticleSystemManager, addQueue) == 0x128, "BSParticleSystemManager layout");
static_assert(offsetof(BSParticleSystemManager, taskGroup) == 0x140, "BSParticleSystemManager layout");
