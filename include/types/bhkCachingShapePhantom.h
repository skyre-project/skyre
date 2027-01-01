// bhkCachingShapePhantom -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkCachingShapePhantom/bhkCachingShapePhantom.cpp;
// keep it in step with the class file.
// REAL BASES: bhkShapePhantom at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkShapePhantom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkShapePhantom.h"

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
struct bhkCachingShapePhantom;

struct bhkCachingShapePhantom_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkCachingShapePhantom* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkCachingShapePhantom* self);
    /* 002 */ void* (*GetRTTI)(bhkCachingShapePhantom* self);
    /* 003 */ NiNode* (*AsNode)(bhkCachingShapePhantom* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkCachingShapePhantom* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkCachingShapePhantom* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkCachingShapePhantom* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkCachingShapePhantom* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkCachingShapePhantom* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkCachingShapePhantom* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkCachingShapePhantom* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkCachingShapePhantom* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkCachingShapePhantom* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkCachingShapePhantom* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkCachingShapePhantom* self);
    /* 00F */ void* (*AsNiTriShape)(bhkCachingShapePhantom* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkCachingShapePhantom* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkCachingShapePhantom* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkCachingShapePhantom* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkCachingShapePhantom* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkCachingShapePhantom* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkCachingShapePhantom* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkCachingShapePhantom* self);
    /* 017 */ NiObject* (*CreateClone)(bhkCachingShapePhantom* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkCachingShapePhantom* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkCachingShapePhantom* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkCachingShapePhantom* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkCachingShapePhantom* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkCachingShapePhantom* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkCachingShapePhantom* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkCachingShapePhantom* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkCachingShapePhantom* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkCachingShapePhantom* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkCachingShapePhantom* self);
    /* 022 */ void* (*GetGroup)(bhkCachingShapePhantom* self);
    /* 023 */ void (*SetGroup)(bhkCachingShapePhantom* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkCachingShapePhantom* self);
    /* 025 */ void (*SetReferencedObject)(bhkCachingShapePhantom* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkCachingShapePhantom* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkCachingShapePhantom* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkCachingShapePhantom* self);
    /* 029 */ void (*MoveToWorld)(bhkCachingShapePhantom* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkCachingShapePhantom* self);
    /* 02B */ void* KillCinfo;  // src: LE_MAP
    /* 02C */ void* QCinfoSize;  // src: LE_MAP
    /* 02D */ void* LoadCInfo;  // src: LE_MAP
    /* 02E */ void* Init;  // src: LE_MAP
    /* 02F */ void* CreateCinfo;  // src: LE_MAP
    /* 030 */ void* Kill;  // src: LE_MAP
    /* 031 */ void* PostInit;  // src: LE_MAP
    /* 032 */ void* ForceAdd;  // src: LE_MAP
};
static_assert(sizeof(bhkCachingShapePhantom_vtbl) == 0x198, "bhkCachingShapePhantom vtable");

struct bhkWorldObject;  // classhdr: method type
struct bhkCachingShapePhantom : public bhkShapePhantom {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkCachingShapePhantom();           // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_141097080
    virtual __declspec(noinline) NiObject* CreateClone(void* cloning__p /* src: GUESS (medium) */) override; // slot 017  sub_141096520
    virtual SKD_METHOD void KillCinfo(char releaseBuffer /* src: GUESS (medium) */) override; // slot 02B  sub_141096750
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_141097090
    virtual SKD_METHOD long long Init(char* shapeInfo /* src: GUESS (low) (a2 holds shape ptr, transform, filter info) */) override; // slot 02E  sub_141096850
    virtual SKD_METHOD long long CreateCinfo(bool* isNull /* src: GUESS (medium) */) override; // slot 02F  sub_141096630

    // flat union member was: const bhkCachingShapePhantom_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor_141096400(long long deleteFlags /* src: GUESS (low) */); // sub_141096400
    __declspec(noinline) void** DeletingDtor_141097020(unsigned int flags /* src: GUESS (high) */) noexcept; // sub_141097020
    static SKD_METHOD bhkCachingShapePhantom* Create_141096440(); // sub_141096440
    static __declspec(noinline) bhkWorldObject* Create_141096ee0(); // sub_141096ee0
};

static_assert(sizeof(bhkCachingShapePhantom) == 0x30, "bhkCachingShapePhantom layout");
static_assert(offsetof(bhkCachingShapePhantom, _refCount) == 0x08, "bhkCachingShapePhantom layout");
static_assert(offsetof(bhkCachingShapePhantom, unk0C) == 0x0C, "bhkCachingShapePhantom layout");
static_assert(offsetof(bhkCachingShapePhantom, referencedObject) == 0x10, "bhkCachingShapePhantom layout");
static_assert(offsetof(bhkCachingShapePhantom, serializable) == 0x18, "bhkCachingShapePhantom layout");
static_assert(offsetof(bhkCachingShapePhantom, world) == 0x20, "bhkCachingShapePhantom layout");
static_assert(offsetof(bhkCachingShapePhantom, phantomFlags) == 0x28, "bhkCachingShapePhantom layout");
