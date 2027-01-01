// bhkPrismaticConstraint -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkPrismaticConstraint.cpp;
// keep it in step with the class file.
// REAL BASES: bhkConstraint at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkConstraint=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkConstraint.h"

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
struct bhkPrismaticConstraint;

struct bhkPrismaticConstraint_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkPrismaticConstraint* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkPrismaticConstraint* self);
    /* 002 */ void* (*GetRTTI)(bhkPrismaticConstraint* self);
    /* 003 */ NiNode* (*AsNode)(bhkPrismaticConstraint* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkPrismaticConstraint* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkPrismaticConstraint* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkPrismaticConstraint* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkPrismaticConstraint* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkPrismaticConstraint* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkPrismaticConstraint* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkPrismaticConstraint* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkPrismaticConstraint* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkPrismaticConstraint* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkPrismaticConstraint* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkPrismaticConstraint* self);
    /* 00F */ void* (*AsNiTriShape)(bhkPrismaticConstraint* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkPrismaticConstraint* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkPrismaticConstraint* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkPrismaticConstraint* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkPrismaticConstraint* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkPrismaticConstraint* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkPrismaticConstraint* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkPrismaticConstraint* self);
    /* 017 */ NiObject* (*CreateClone)(bhkPrismaticConstraint* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkPrismaticConstraint* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkPrismaticConstraint* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkPrismaticConstraint* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkPrismaticConstraint* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkPrismaticConstraint* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkPrismaticConstraint* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkPrismaticConstraint* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkPrismaticConstraint* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkPrismaticConstraint* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkPrismaticConstraint* self);
    /* 022 */ void* (*GetGroup)(bhkPrismaticConstraint* self);
    /* 023 */ void (*SetGroup)(bhkPrismaticConstraint* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkPrismaticConstraint* self);
    /* 025 */ void (*SetReferencedObject)(bhkPrismaticConstraint* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkPrismaticConstraint* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkPrismaticConstraint* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkPrismaticConstraint* self);
    /* 029 */ void (*MoveToWorld)(bhkPrismaticConstraint* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkPrismaticConstraint* self);
    /* 02B */ void* KillCinfo;  // src: LE_MAP
    /* 02C */ void* QCinfoSize;  // src: LE_MAP
    /* 02D */ void* LoadCInfo;  // src: LE_MAP
    /* 02E */ void* Init;  // src: LE_MAP
    /* 02F */ void* CreateCinfo;  // src: LE_MAP
    /* 030 */ void* Kill;  // src: LE_MAP
    /* 031 */ void* PostInit;  // src: LE_MAP
    /* 032 */ void* SetEntityA;  // src: LE_MAP
    /* 033 */ void* SetEntityB;  // src: LE_MAP
    /* 034 */ void* GethkEntityA;  // src: LE_MAP
    /* 035 */ void* GethkEntityB;  // src: LE_MAP
    /* 036 */ void* ProcessEntityB;  // src: LE_MAP
};
static_assert(sizeof(bhkPrismaticConstraint_vtbl) == 0x1B8, "bhkPrismaticConstraint vtable");

struct bhkPrismaticConstraint : public bhkConstraint {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkPrismaticConstraint();           // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1403f9c10
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_141092d30
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_141092f20
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1403f9ff0
    virtual long long Init(char* shapeInfo) override;   // slot 02E  retail: sub_141092fe0
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_141092e30

    // flat union member was: const bhkPrismaticConstraint_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkPrismaticConstraint* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1403f9390
    __declspec(noinline) void* Destruct() noexcept;                        // sub_141092c20
    __declspec(noinline) bhkPrismaticConstraint* CreateClone(long long resolveArg /* src: GUESS (low) */); // sub_141092d30
    SKD_METHOD bhkSerializable* GetOrCreateCinfo(bool* outIsNull /* src: GUESS (medium) */); // sub_141092e30
    SKD_METHOD void KillCinfo(bool doRelease /* src: GUESS (medium) */);           // sub_141092f20
    SKD_METHOD float* GetHavokConstraint(char* arg /* src: GUESS (low) */); // sub_141092fe0
    static __declspec(noinline) bhkPrismaticConstraint* Create_141092c60(); // sub_141092c60
    static __declspec(noinline) bhkPrismaticConstraint* Create_141093030(); // sub_141093030
};

static_assert(sizeof(bhkPrismaticConstraint) == 0x20, "bhkPrismaticConstraint layout");
static_assert(offsetof(bhkPrismaticConstraint, _refCount) == 0x08, "bhkPrismaticConstraint layout");
static_assert(offsetof(bhkPrismaticConstraint, unk0C) == 0x0C, "bhkPrismaticConstraint layout");
static_assert(offsetof(bhkPrismaticConstraint, referencedObject) == 0x10, "bhkPrismaticConstraint layout");
static_assert(offsetof(bhkPrismaticConstraint, serializable) == 0x18, "bhkPrismaticConstraint layout");
