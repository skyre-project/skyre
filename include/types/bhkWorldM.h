// bhkWorldM -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkWorldM.cpp;
// keep it in step with the class file.
// REAL BASES: bhkWorld at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkWorld=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkWorld.h"

struct BGSAcousticSpaceListener;
struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiAVObject;
struct NiControllerManager;
struct NiGeometry;
struct NiNode;
struct NiObject;
struct NiParticles;
struct NiStream;
struct NiSwitchNode;
struct NiTriBasedGeom;
struct NiTriStrips;
struct ahkpWorld;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct bhkSerializable;
struct bhkWorld;
struct hkReferencedObject;
struct hkpWorld;
struct bhkWorldM;

struct bhkWorldM_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkWorldM* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkWorldM* self);
    /* 002 */ void* (*GetRTTI)(bhkWorldM* self);
    /* 003 */ NiNode* (*AsNode)(bhkWorldM* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkWorldM* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkWorldM* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkWorldM* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkWorldM* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkWorldM* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkWorldM* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkWorldM* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkWorldM* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkWorldM* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkWorldM* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkWorldM* self);
    /* 00F */ void* (*AsNiTriShape)(bhkWorldM* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkWorldM* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkWorldM* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkWorldM* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkWorldM* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkWorldM* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkWorldM* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkWorldM* self);
    /* 017 */ NiObject* (*CreateClone)(bhkWorldM* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkWorldM* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkWorldM* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkWorldM* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkWorldM* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkWorldM* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkWorldM* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkWorldM* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkWorldM* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkWorldM* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkWorldM* self);
    /* 022 */ void* (*GetGroup)(bhkWorldM* self);
    /* 023 */ void (*SetGroup)(bhkWorldM* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkWorldM* self);
    /* 025 */ void (*SetReferencedObject)(bhkWorldM* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkWorldM* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkWorldM* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkWorldM* self);
    /* 029 */ void (*MoveToWorld)(bhkWorldM* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkWorldM* self);
    /* 02B */ void* KillCinfo;  // src: LE_MAP
    /* 02C */ void* QCinfoSize;  // src: LE_MAP
    /* 02D */ void* LoadCInfo;  // src: LE_MAP
    /* 02E */ void* Init;  // src: LE_MAP
    /* 02F */ void* CreateCinfo;  // src: LE_MAP
    /* 030 */ void* Kill;  // src: LE_MAP
    /* 031 */ void* PostInit;  // src: LE_MAP
    /* 032 */ void* Update;  // src: LE_MAP
    /* 033 */ bool (*PickObject)(bhkWorldM* self, void* pickData);
    /* 034 */ void* HasActiveItems;  // src: LE_MAP
    /* 035 */ void* AddObjects;  // src: LE_MAP
    /* 036 */ void (*InitHavok)(bhkWorldM* self, NiAVObject* sceneObject, NiAVObject* root);
};
static_assert(sizeof(bhkWorldM_vtbl) == 0x1B8, "bhkWorldM vtable");

struct bhkWorldM : public bhkWorld {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkWorldM();                        // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_141082420

    // flat union member was: const bhkWorldM_vtbl* vtbl;                   // classhdr: vtable access

    uint8_t worldTotalSize[16];               // C710  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: FO4_PDB (confidence: high) bhkWorldM::WorldTotalSize (set from the first size argument of the constructor)
    uint8_t borderSize[16];                   // C720  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: FO4_PDB (confidence: high) bhkWorldM::BorderSize (set from the second size argument of the constructor)
    uint8_t broadPhaseSize[16];               // C730  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: FO4_PDB (confidence: high) bhkWorldM::BroadPhaseSize (copied from the broad phase maximum of the world setup data)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkWorldM* Construct(char* base /* src: GUESS (medium) */, void* settingsA__p, void* settingsB__p);           // sub_141082060
    __declspec(noinline) bhkWorldM* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141082390
};

static_assert(sizeof(bhkWorldM) == 0xC740, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, _refCount) == 0x08, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, unk0C) == 0x0C, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, referencedObject) == 0x10, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, serializable) == 0x18, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, pendingActions) == 0x20, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, pendingConstraintsAndRemovals) == 0x340, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, pendingAddEntities) == 0x6740, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, pendingAddPhantoms) == 0xC500, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, pendingRemovePhantoms) == 0xC518, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, stepListeners) == 0xC530, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, updatingActions) == 0xC548, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, ownedListeners) == 0xC560, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, ownedListenerCount) == 0xC568, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, ownedListenerCapacityAndFlags) == 0xC56C, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, constraintProjector) == 0xC570, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, constraintsToProject) == 0xC578, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, constraintsToProjectCount) == 0xC580, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, unkC584) == 0xC584, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, unkC588) == 0xC588, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, unkC590) == 0xC590, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, worldLock) == 0xC598, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, stepListenerALock) == 0xC5A0, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, unkC5A8) == 0xC5A8, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, unkC5B0) == 0xC5B0, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, trapEntityListener) == 0xC5C0, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, acousticSpaceListener) == 0xC5C8, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, suspendInactiveAgentsUtil) == 0xC5D0, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, worldCinfo) == 0xC5E0, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, addBatchDepth) == 0xC6E0, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, removeBatchDepth) == 0xC6E4, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, pendingActionCount) == 0xC6E8, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, pendingConstraintCount) == 0xC6EC, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, pendingRemoveEntityCount) == 0xC6F0, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, pendingAddEntityCount) == 0xC6F4, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, tau) == 0xC6F8, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, damping) == 0xC6FC, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, added) == 0xC700, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, toggleCollision) == 0xC701, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, toiPenetrationOverridden) == 0xC702, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, unkC704) == 0xC704, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, unkC706) == 0xC706, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, worldTotalSize) == 0xC710, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, borderSize) == 0xC720, "bhkWorldM layout");
static_assert(offsetof(bhkWorldM, broadPhaseSize) == 0xC730, "bhkWorldM layout");
