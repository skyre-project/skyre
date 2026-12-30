// BGSWaterCollisionManager::bhkAutoWater -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSWaterCollisionManager/BGSWaterCollisionManager__bhkAutoWater.cpp;
// keep it in step with the class file.
// REAL BASES: bhkAabbPhantom at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkAabbPhantom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkAabbPhantom.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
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
struct BGSWaterCollisionManager__bhkAutoWater;

struct BGSWaterCollisionManager__bhkAutoWater_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSWaterCollisionManager__bhkAutoWater* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BGSWaterCollisionManager__bhkAutoWater* self);
    /* 002 */ void* (*GetRTTI)(BGSWaterCollisionManager__bhkAutoWater* self);
    /* 003 */ NiNode* (*AsNode)(BGSWaterCollisionManager__bhkAutoWater* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BGSWaterCollisionManager__bhkAutoWater* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BGSWaterCollisionManager__bhkAutoWater* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BGSWaterCollisionManager__bhkAutoWater* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BGSWaterCollisionManager__bhkAutoWater* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BGSWaterCollisionManager__bhkAutoWater* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BGSWaterCollisionManager__bhkAutoWater* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BGSWaterCollisionManager__bhkAutoWater* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BGSWaterCollisionManager__bhkAutoWater* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BGSWaterCollisionManager__bhkAutoWater* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BGSWaterCollisionManager__bhkAutoWater* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BGSWaterCollisionManager__bhkAutoWater* self);
    /* 00F */ void* (*AsNiTriShape)(BGSWaterCollisionManager__bhkAutoWater* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BGSWaterCollisionManager__bhkAutoWater* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BGSWaterCollisionManager__bhkAutoWater* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BGSWaterCollisionManager__bhkAutoWater* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BGSWaterCollisionManager__bhkAutoWater* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BGSWaterCollisionManager__bhkAutoWater* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BGSWaterCollisionManager__bhkAutoWater* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BGSWaterCollisionManager__bhkAutoWater* self);
    /* 017 */ NiObject* (*CreateClone)(BGSWaterCollisionManager__bhkAutoWater* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BGSWaterCollisionManager__bhkAutoWater* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BGSWaterCollisionManager__bhkAutoWater* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BGSWaterCollisionManager__bhkAutoWater* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BGSWaterCollisionManager__bhkAutoWater* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BGSWaterCollisionManager__bhkAutoWater* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BGSWaterCollisionManager__bhkAutoWater* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BGSWaterCollisionManager__bhkAutoWater* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BGSWaterCollisionManager__bhkAutoWater* self);
    /* 020 */ void* (*GetStreamableRTTI)(BGSWaterCollisionManager__bhkAutoWater* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BGSWaterCollisionManager__bhkAutoWater* self);
    /* 022 */ void* (*GetGroup)(BGSWaterCollisionManager__bhkAutoWater* self);
    /* 023 */ void (*SetGroup)(BGSWaterCollisionManager__bhkAutoWater* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BGSWaterCollisionManager__bhkAutoWater* self);
    /* 025 */ void (*SetReferencedObject)(BGSWaterCollisionManager__bhkAutoWater* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(BGSWaterCollisionManager__bhkAutoWater* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(BGSWaterCollisionManager__bhkAutoWater* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(BGSWaterCollisionManager__bhkAutoWater* self);
    /* 029 */ void (*MoveToWorld)(BGSWaterCollisionManager__bhkAutoWater* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(BGSWaterCollisionManager__bhkAutoWater* self);
    /* 02B */ void* KillCinfo;  // src: LE_MAP
    /* 02C */ void* QCinfoSize;  // src: LE_MAP
    /* 02D */ void* LoadCInfo;  // src: LE_MAP
    /* 02E */ void* Init;  // src: LE_MAP
    /* 02F */ void* CreateCinfo;  // src: LE_MAP
    /* 030 */ void* Kill;  // src: LE_MAP
    /* 031 */ void* PostInit;  // src: LE_MAP
    /* 032 */ void* ForceAdd;  // src: LE_MAP
};
static_assert(sizeof(BGSWaterCollisionManager__bhkAutoWater_vtbl) == 0x198, "BGSWaterCollisionManager__bhkAutoWater vtable");

struct BGSWaterCollisionManager__bhkAutoWater : public bhkAabbPhantom {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSWaterCollisionManager__bhkAutoWater(); // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140527ce0
    virtual long long Init(char* shapeInfo) override;   // slot 02E  retail: sub_140526540

    // flat union member was: const BGSWaterCollisionManager__bhkAutoWater_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSWaterCollisionManager__bhkAutoWater* bhkAutoWater(char* source /* src: GUESS (medium) */); // sub_1405263a0
    SKD_METHOD BGSWaterCollisionManager__bhkAutoWater* Destruct_140527a80(unsigned int flags /* src: GUESS (high) */); // sub_140527a80
    SKD_METHOD void* Init_140526540(void* water__p);    // sub_140526540
};

static_assert(sizeof(BGSWaterCollisionManager__bhkAutoWater) == 0x30, "BGSWaterCollisionManager__bhkAutoWater layout");
static_assert(offsetof(BGSWaterCollisionManager__bhkAutoWater, _refCount) == 0x08, "BGSWaterCollisionManager__bhkAutoWater layout");
static_assert(offsetof(BGSWaterCollisionManager__bhkAutoWater, unk0C) == 0x0C, "BGSWaterCollisionManager__bhkAutoWater layout");
static_assert(offsetof(BGSWaterCollisionManager__bhkAutoWater, referencedObject) == 0x10, "BGSWaterCollisionManager__bhkAutoWater layout");
static_assert(offsetof(BGSWaterCollisionManager__bhkAutoWater, serializable) == 0x18, "BGSWaterCollisionManager__bhkAutoWater layout");
static_assert(offsetof(BGSWaterCollisionManager__bhkAutoWater, world) == 0x20, "BGSWaterCollisionManager__bhkAutoWater layout");
static_assert(offsetof(BGSWaterCollisionManager__bhkAutoWater, phantomFlags) == 0x28, "BGSWaterCollisionManager__bhkAutoWater layout");
