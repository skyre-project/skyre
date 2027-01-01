// BSMasterParticleSystem -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSMasterParticleSystem/BSMasterParticleSystem.cpp, src/game/misc/BSMasterParticleSystem/BSMasterParticleSystem_p2.cpp;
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
struct BSMasterParticleSystem;

struct NiCloningProcess;  // classhdr: method type
struct BSMasterParticleSystem_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSMasterParticleSystem* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSMasterParticleSystem* self);
    /* 002 */ void* (*GetRTTI)(BSMasterParticleSystem* self);
    /* 003 */ NiNode* (*AsNode)(BSMasterParticleSystem* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSMasterParticleSystem* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSMasterParticleSystem* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSMasterParticleSystem* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSMasterParticleSystem* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSMasterParticleSystem* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSMasterParticleSystem* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSMasterParticleSystem* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSMasterParticleSystem* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSMasterParticleSystem* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSMasterParticleSystem* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSMasterParticleSystem* self);
    /* 00F */ void* (*AsNiTriShape)(BSMasterParticleSystem* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSMasterParticleSystem* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSMasterParticleSystem* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSMasterParticleSystem* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSMasterParticleSystem* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSMasterParticleSystem* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSMasterParticleSystem* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSMasterParticleSystem* self);
    /* 017 */ NiObject* (*CreateClone)(BSMasterParticleSystem* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSMasterParticleSystem* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSMasterParticleSystem* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSMasterParticleSystem* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSMasterParticleSystem* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSMasterParticleSystem* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSMasterParticleSystem* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSMasterParticleSystem* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSMasterParticleSystem* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSMasterParticleSystem* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSMasterParticleSystem* self);
    /* 022 */ void* (*GetGroup)(BSMasterParticleSystem* self);
    /* 023 */ void (*SetGroup)(BSMasterParticleSystem* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSMasterParticleSystem* self);
    /* 025 */ void (*UpdateControllers)(BSMasterParticleSystem* self, void* data);
    /* 026 */ void (*PerformOp)(BSMasterParticleSystem* self, void* func);
    /* 027 */ void (*AttachProperty)(BSMasterParticleSystem* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSMasterParticleSystem* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSMasterParticleSystem* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSMasterParticleSystem* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSMasterParticleSystem* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSMasterParticleSystem* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSMasterParticleSystem* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSMasterParticleSystem* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSMasterParticleSystem* self);
    /* 030 */ void (*UpdateWorldData)(BSMasterParticleSystem* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSMasterParticleSystem* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSMasterParticleSystem* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSMasterParticleSystem* self);
    /* 034 */ void (*OnVisible)(BSMasterParticleSystem* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void (*AttachChild)(BSMasterParticleSystem* self, NiAVObject* child, bool firstAvail);
    /* 036 */ void (*InsertChildAt)(BSMasterParticleSystem* self, uint32_t idx, NiAVObject* child);
    /* 037 */ void (*DetachChild1)(BSMasterParticleSystem* self, NiAVObject* child, void* childOut);
    /* 038 */ void (*DetachChild2)(BSMasterParticleSystem* self, NiAVObject* child);
    /* 039 */ void (*DetachChildAt1)(BSMasterParticleSystem* self, uint32_t idx, void* childOut);
    /* 03A */ void (*DetachChildAt2)(BSMasterParticleSystem* self, uint32_t idx);
    /* 03B */ void (*SetAt1)(BSMasterParticleSystem* self, uint32_t idx, NiAVObject* child, void* childOut);
    /* 03C */ void (*SetAt2)(BSMasterParticleSystem* self, uint32_t idx, NiAVObject* child);
    /* 03D */ void (*UpdateUpwardPass)(BSMasterParticleSystem* self, void* data);
};
static_assert(sizeof(BSMasterParticleSystem_vtbl) == 0x1F0, "BSMasterParticleSystem vtable");

struct BSValueNode;  // classhdr: method type
struct NiPSysVolumeEmitter;  // classhdr: method type
struct BSMasterParticleSystem : public NiNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSMasterParticleSystem();           // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140ffc480
    virtual NiObject* CreateClone(void* ctx /* src: GUESS (medium) clone context passed to child CreateClone */) override; // slot 017  retail: sub_140ffb0e0
    virtual SKD_METHOD void LoadBinary(NiStream* stream) override; // slot 018  sub_140ffb1f0
    virtual void LinkObject(NiStream* s /* src: GUESS (high) */) override; // slot 019  retail: sub_140ffb260
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream /* src: COMMONLIB */) override; // slot 01A  sub_140ffb320
    virtual SKD_METHOD void SaveBinary(NiStream* stream) override; // slot 01B  sub_140ffb3a0
    virtual bool IsEqual(NiObject* object /* src: GUESS (high) */) override; // slot 01C  retail: sub_140ffb470
    virtual void PostLinkObject(NiStream* stream) override; // slot 01E  retail: sub_140ffb850
    virtual void UpdateDownwardPass(NiUpdateData* ctx__p /* src: GUESS (low) */, unsigned flags /* src: GUESS (medium) */) override; // slot 02C  retail: sub_140ffb660
    virtual void* UpdateSelectedDownwardPass(void* ctx__p /* src: GUESS (low) */, unsigned arg2) override; // slot 02D  retail: sub_140ffb730
    virtual void* UpdateRigidDownwardPass(NiUpdateData* ctx) override; // slot 02E  retail: sub_140ffb7c0

    // flat union member was: const BSMasterParticleSystem_vtbl* vtbl;      // classhdr: vtable access

    clib::BSTArray<NiAVObject*> emitterObjs;  // 128  BSTArray<NiPointer<NiAVObject>>
    clib::BSTArray<NiParticles*> particles;   // 140  BSTArray<NiParticles*>
    int32_t index;                            // 158  std::int32_t
    float masterPSysTime;                     // 15C  // src: FO4_PDB +0x15C (old: unk15C)
    uint16_t activeEmitterObjCount;           // 160  std::uint16_t  // src: FO4_PDB +0x160 (old: unk160)
    uint16_t maxEmitterObj;                   // 162  std::uint16_t
    uint16_t maxParticlesPerFrame;            // 164  std::uint16_t
    bool destroyWhenNotInUse;                 // 166
    uint8_t pad167;                           // 167  std::uint8_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int GetChildParticleCount();    // sub_140ff0b10
    SKD_METHOD void LinkObject_140ffb260(NiStream* kStream /* name src: FO4_PDB */); // sub_140ffb260
    SKD_METHOD BSMasterParticleSystem* Construct();           // sub_140ffb520
    SKD_METHOD void Destruct();                         // sub_140ffb5d0
    SKD_METHOD BSMasterParticleSystem* DeletingDtor(unsigned int deleteFlags /* src: GUESS (low) */);       // sub_140ffc390
    SKD_METHOD long long CopyMembers(BSMasterParticleSystem* apDest /* name src: FO4_PDB */, NiCloningProcess* arCloneData /* name src: FO4_PDB */); // sub_140ffb1b0
    SKD_METHOD void* CreateClone_140ffb0e0(NiCloningProcess* ctx); // sub_140ffb0e0
    static __declspec(noinline) BSMasterParticleSystem* CreateObject(); // sub_140ffb480
    __declspec(noinline) void AddEmitterObj(BSValueNode* obj);    // sub_140ffb870
    SKD_METHOD void ClearAllEmitterObj();               // sub_140ffb920
    SKD_METHOD void ClearAllParticles();                // sub_140ffb9b0
    SKD_METHOD int UpdateParticleSystemList();          // sub_140ffb9f0
    SKD_METHOD unsigned long long EmitParticles(NiPSysVolumeEmitter* target /* src: GUESS (low) */, float timeStep /* src: GUESS (low) */, unsigned long long arg4 /* src: GUESS (low) */, void* extra__p, unsigned nodeCount /* src: GUESS (high) */); // sub_140ffba30
    SKD_METHOD char IsMasterParticleSystem();           // sub_140ffbcf0
    SKD_METHOD unsigned ClearUnreferencedEmitters();    // sub_140ffbd50
    SKD_METHOD char ChildHasActiveParticles();          // sub_140ffbe80
    static __declspec(noinline) BSMasterParticleSystem* CreateObject_140ffbf00(); // sub_140ffbf00
    __declspec(noinline) unsigned RegisterParticleNodesRecursive(void* ctx__p); // sub_140ffc290
};

static_assert(sizeof(BSMasterParticleSystem) == 0x168, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, _refCount) == 0x08, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, unk0C) == 0x0C, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, name) == 0x10, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, controllers) == 0x18, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, extra) == 0x20, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, extraDataSize) == 0x28, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, maxSize) == 0x2A, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, pad2C) == 0x2C, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, parent) == 0x30, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, parentIndex) == 0x38, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, unk3C) == 0x3C, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, collisionObject) == 0x40, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, local) == 0x48, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, world) == 0x7C, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, previousWorld) == 0xB0, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, worldBound) == 0xE4, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, flags) == 0xF4, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, userData) == 0xF8, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, fadeAmount) == 0x100, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, lastUpdatedFrameCounter) == 0x104, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, lodMode) == 0x108, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, flags02) == 0x109, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, unk10A) == 0x10A, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, pad10C) == 0x10C, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, children) == 0x110, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, emitterObjs) == 0x128, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, particles) == 0x140, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, index) == 0x158, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, masterPSysTime) == 0x15C, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, activeEmitterObjCount) == 0x160, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, maxEmitterObj) == 0x162, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, maxParticlesPerFrame) == 0x164, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, destroyWhenNotInUse) == 0x166, "BSMasterParticleSystem layout");
static_assert(offsetof(BSMasterParticleSystem, pad167) == 0x167, "BSMasterParticleSystem layout");
