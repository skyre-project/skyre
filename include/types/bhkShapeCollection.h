// bhkShapeCollection -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkShapeCollection.cpp;
// keep it in step with the class file.
// REAL BASES: bhkShape at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkShape=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkShape.h"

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
struct bhkShapeCollection;

struct bhkShapeCollection_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkShapeCollection* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkShapeCollection* self);
    /* 002 */ void* (*GetRTTI)(bhkShapeCollection* self);
    /* 003 */ NiNode* (*AsNode)(bhkShapeCollection* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkShapeCollection* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkShapeCollection* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkShapeCollection* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkShapeCollection* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkShapeCollection* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkShapeCollection* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkShapeCollection* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkShapeCollection* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkShapeCollection* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkShapeCollection* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkShapeCollection* self);
    /* 00F */ void* (*AsNiTriShape)(bhkShapeCollection* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkShapeCollection* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkShapeCollection* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkShapeCollection* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkShapeCollection* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkShapeCollection* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkShapeCollection* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkShapeCollection* self);
    /* 017 */ NiObject* (*CreateClone)(bhkShapeCollection* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkShapeCollection* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkShapeCollection* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkShapeCollection* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkShapeCollection* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkShapeCollection* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkShapeCollection* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkShapeCollection* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkShapeCollection* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkShapeCollection* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkShapeCollection* self);
    /* 022 */ void* (*GetGroup)(bhkShapeCollection* self);
    /* 023 */ void (*SetGroup)(bhkShapeCollection* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkShapeCollection* self);
    /* 025 */ void (*SetReferencedObject)(bhkShapeCollection* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkShapeCollection* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkShapeCollection* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkShapeCollection* self);
    /* 029 */ void (*MoveToWorld)(bhkShapeCollection* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkShapeCollection* self);
    /* 02B */ void* KillCinfo;  // src: LE_MAP
    /* 02C */ void* QCinfoSize;  // src: LE_MAP
    /* 02D */ void* LoadCInfo;  // src: LE_MAP
    /* 02E */ void* Init;  // src: LE_MAP
    /* 02F */ void* CreateCinfo;  // src: LE_MAP
    /* 030 */ void* Kill;  // src: LE_MAP
    /* 031 */ void* PostInit;  // src: LE_MAP
    /* 032 */ void* CopyMembers;  // src: LE_MAP
    /* 033 */ void* CalcMass;  // src: LE_MAP
    /* 034 */ void* FindShapeCollection;  // src: LE_MAP
    /* 035 */ void* CanShare;  // src: LE_MAP
    /* 036 */ void* QSubMaterial;  // src: LE_MAP
};
static_assert(sizeof(bhkShapeCollection_vtbl) == 0x1B8, "bhkShapeCollection vtable");

struct bhkShapeCollection : public bhkShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkShapeCollection();               // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14106a2b0
    virtual void FindShapeCollection() override;        // slot 034  retail: sub_14106a280
    virtual SKD_METHOD __int64 CanShare(float* query /* src: GUESS (low) */) override; // slot 035  sub_1410c9b90
    virtual long long QSubMaterial(int id);             // slot 036  signature: slot_sigs.csv (sigunify)

    // flat union member was: const bhkShapeCollection_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkShapeCollection* DeletingDtor_141069b10(unsigned int flags /* src: GUESS (medium) */); // sub_141069b10
    __declspec(noinline) void** DeletingDtor_1410c9b50(long long unused /* src: GUESS (low) */) noexcept; // sub_1410c9b50
};

static_assert(sizeof(bhkShapeCollection) == 0x28, "bhkShapeCollection layout");
static_assert(offsetof(bhkShapeCollection, _refCount) == 0x08, "bhkShapeCollection layout");
static_assert(offsetof(bhkShapeCollection, unk0C) == 0x0C, "bhkShapeCollection layout");
static_assert(offsetof(bhkShapeCollection, referencedObject) == 0x10, "bhkShapeCollection layout");
static_assert(offsetof(bhkShapeCollection, serializable) == 0x18, "bhkShapeCollection layout");
static_assert(offsetof(bhkShapeCollection, materialID) == 0x20, "bhkShapeCollection layout");
static_assert(offsetof(bhkShapeCollection, filterInfo) == 0x24, "bhkShapeCollection layout");
