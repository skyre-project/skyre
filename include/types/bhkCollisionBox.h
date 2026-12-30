// bhkCollisionBox -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkCollisionBox.cpp;
// keep it in step with the class file.
// REAL BASES: bhkSimpleShapePhantom at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkSimpleShapePhantom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkSimpleShapePhantom.h"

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
struct bhkCharacterController;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct bhkSerializable;
struct bhkWorld;
struct hkReferencedObject;
struct hkpWorld;
struct bhkCollisionBox;

struct bhkCollisionBox_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkCollisionBox* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkCollisionBox* self);
    /* 002 */ void* (*GetRTTI)(bhkCollisionBox* self);
    /* 003 */ NiNode* (*AsNode)(bhkCollisionBox* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkCollisionBox* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkCollisionBox* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkCollisionBox* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkCollisionBox* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkCollisionBox* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkCollisionBox* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkCollisionBox* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkCollisionBox* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkCollisionBox* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkCollisionBox* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkCollisionBox* self);
    /* 00F */ void* (*AsNiTriShape)(bhkCollisionBox* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkCollisionBox* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkCollisionBox* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkCollisionBox* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkCollisionBox* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkCollisionBox* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkCollisionBox* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkCollisionBox* self);
    /* 017 */ NiObject* (*CreateClone)(bhkCollisionBox* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkCollisionBox* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkCollisionBox* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkCollisionBox* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkCollisionBox* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkCollisionBox* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkCollisionBox* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkCollisionBox* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkCollisionBox* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkCollisionBox* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkCollisionBox* self);
    /* 022 */ void* (*GetGroup)(bhkCollisionBox* self);
    /* 023 */ void (*SetGroup)(bhkCollisionBox* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkCollisionBox* self);
    /* 025 */ void (*SetReferencedObject)(bhkCollisionBox* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkCollisionBox* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkCollisionBox* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkCollisionBox* self);
    /* 029 */ void (*MoveToWorld)(bhkCollisionBox* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkCollisionBox* self);
    /* 02B */ void* KillCinfo;  // src: LE_MAP
    /* 02C */ void* QCinfoSize;  // src: LE_MAP
    /* 02D */ void* LoadCInfo;  // src: LE_MAP
    /* 02E */ void* Init;  // src: LE_MAP
    /* 02F */ void* CreateCinfo;  // src: LE_MAP
    /* 030 */ void* Kill;  // src: LE_MAP
    /* 031 */ void* PostInit;  // src: LE_MAP
    /* 032 */ void* ForceAdd;  // src: LE_MAP
    /* 033 */ void* InitCharController;  // src: LE_MAP
};
static_assert(sizeof(bhkCollisionBox_vtbl) == 0x1A0, "bhkCollisionBox vtable");

struct bhkCollisionBox : public bhkSimpleShapePhantom {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkCollisionBox();                  // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14106a290
    virtual void MoveToWorld(bhkWorld* world) override; // slot 029  retail: sub_1410c9ae0
    virtual void InitCharController();                  // slot 033  signature unknown

    // flat union member was: const bhkCollisionBox_vtbl* vtbl;             // classhdr: vtable access

    bhkCharacterController* charController;   // 30  // src: FNV_XBOX_PDB
    bool disabled;                            // 38  // src: FNV_XBOX_PDB
    unsigned char _pad_39[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkCollisionBox* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;       // sub_141069a10
    SKD_METHOD void InitCharController(char* outFlags /* src: GUESS (low) */, char* controller /* src: GUESS (medium) */); // sub_1410c92d0
    SKD_METHOD char MoveToWorldAndNotify(bhkWorld* obj /* src: GUESS (high) */); // sub_1410c9ae0
};

static_assert(sizeof(bhkCollisionBox) == 0x40, "bhkCollisionBox layout");
static_assert(offsetof(bhkCollisionBox, _refCount) == 0x08, "bhkCollisionBox layout");
static_assert(offsetof(bhkCollisionBox, unk0C) == 0x0C, "bhkCollisionBox layout");
static_assert(offsetof(bhkCollisionBox, referencedObject) == 0x10, "bhkCollisionBox layout");
static_assert(offsetof(bhkCollisionBox, serializable) == 0x18, "bhkCollisionBox layout");
static_assert(offsetof(bhkCollisionBox, world) == 0x20, "bhkCollisionBox layout");
static_assert(offsetof(bhkCollisionBox, phantomFlags) == 0x28, "bhkCollisionBox layout");
static_assert(offsetof(bhkCollisionBox, charController) == 0x30, "bhkCollisionBox layout");
static_assert(offsetof(bhkCollisionBox, disabled) == 0x38, "bhkCollisionBox layout");
