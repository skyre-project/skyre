// bhkShapePhantom -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkShapePhantom.cpp;
// keep it in step with the class file.
// REAL BASES: bhkPhantom at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkPhantom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkPhantom.h"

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
struct bhkShapePhantom;

struct bhkShapePhantom_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkShapePhantom* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkShapePhantom* self);
    /* 002 */ void* (*GetRTTI)(bhkShapePhantom* self);
    /* 003 */ NiNode* (*AsNode)(bhkShapePhantom* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkShapePhantom* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkShapePhantom* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkShapePhantom* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkShapePhantom* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkShapePhantom* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkShapePhantom* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkShapePhantom* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkShapePhantom* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkShapePhantom* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkShapePhantom* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkShapePhantom* self);
    /* 00F */ void* (*AsNiTriShape)(bhkShapePhantom* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkShapePhantom* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkShapePhantom* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkShapePhantom* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkShapePhantom* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkShapePhantom* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkShapePhantom* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkShapePhantom* self);
    /* 017 */ NiObject* (*CreateClone)(bhkShapePhantom* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkShapePhantom* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkShapePhantom* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkShapePhantom* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkShapePhantom* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkShapePhantom* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkShapePhantom* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkShapePhantom* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkShapePhantom* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkShapePhantom* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkShapePhantom* self);
    /* 022 */ void* (*GetGroup)(bhkShapePhantom* self);
    /* 023 */ void (*SetGroup)(bhkShapePhantom* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkShapePhantom* self);
    /* 025 */ void (*SetReferencedObject)(bhkShapePhantom* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkShapePhantom* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkShapePhantom* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkShapePhantom* self);
    /* 029 */ void (*MoveToWorld)(bhkShapePhantom* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkShapePhantom* self);
    /* 02B */ void* KillCinfo;  // src: LE_MAP
    /* 02C */ void* QCinfoSize;  // src: LE_MAP
    /* 02D */ void* LoadCInfo;  // src: LE_MAP
    /* 02E */ void* Init;  // src: LE_MAP
    /* 02F */ void* CreateCinfo;  // src: LE_MAP
    /* 030 */ void* Kill;  // src: LE_MAP
    /* 031 */ void* PostInit;  // src: LE_MAP
    /* 032 */ void* ForceAdd;  // src: LE_MAP
};
static_assert(sizeof(bhkShapePhantom_vtbl) == 0x198, "bhkShapePhantom vtable");

struct bhkShapePhantom : public bhkPhantom {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkShapePhantom();                  // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1402fa150
    virtual void LinkObject(NiStream* stream /* src: GUESS (high) */) override; // slot 019  retail: sub_141087710

    // flat union member was: const bhkShapePhantom_vtbl* vtbl;             // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkShapePhantom* DeletingDtor(char flag /* src: GUESS (medium) */);       // sub_1402f95a0
    __declspec(noinline) void* Destruct(unsigned long long flags /* src: GUESS (low) */);           // sub_1410873b0
};

static_assert(sizeof(bhkShapePhantom) == 0x30, "bhkShapePhantom layout");
static_assert(offsetof(bhkShapePhantom, _refCount) == 0x08, "bhkShapePhantom layout");
static_assert(offsetof(bhkShapePhantom, unk0C) == 0x0C, "bhkShapePhantom layout");
static_assert(offsetof(bhkShapePhantom, referencedObject) == 0x10, "bhkShapePhantom layout");
static_assert(offsetof(bhkShapePhantom, serializable) == 0x18, "bhkShapePhantom layout");
static_assert(offsetof(bhkShapePhantom, world) == 0x20, "bhkShapePhantom layout");
static_assert(offsetof(bhkShapePhantom, phantomFlags) == 0x28, "bhkShapePhantom layout");
