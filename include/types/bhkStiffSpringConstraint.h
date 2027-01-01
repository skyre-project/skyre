// bhkStiffSpringConstraint -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkStiffSpringConstraint.cpp;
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
struct bhkStiffSpringConstraint;

struct bhkStiffSpringConstraint_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkStiffSpringConstraint* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkStiffSpringConstraint* self);
    /* 002 */ void* (*GetRTTI)(bhkStiffSpringConstraint* self);
    /* 003 */ NiNode* (*AsNode)(bhkStiffSpringConstraint* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkStiffSpringConstraint* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkStiffSpringConstraint* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkStiffSpringConstraint* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkStiffSpringConstraint* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkStiffSpringConstraint* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkStiffSpringConstraint* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkStiffSpringConstraint* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkStiffSpringConstraint* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkStiffSpringConstraint* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkStiffSpringConstraint* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkStiffSpringConstraint* self);
    /* 00F */ void* (*AsNiTriShape)(bhkStiffSpringConstraint* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkStiffSpringConstraint* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkStiffSpringConstraint* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkStiffSpringConstraint* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkStiffSpringConstraint* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkStiffSpringConstraint* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkStiffSpringConstraint* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkStiffSpringConstraint* self);
    /* 017 */ NiObject* (*CreateClone)(bhkStiffSpringConstraint* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkStiffSpringConstraint* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkStiffSpringConstraint* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkStiffSpringConstraint* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkStiffSpringConstraint* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkStiffSpringConstraint* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkStiffSpringConstraint* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkStiffSpringConstraint* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkStiffSpringConstraint* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkStiffSpringConstraint* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkStiffSpringConstraint* self);
    /* 022 */ void* (*GetGroup)(bhkStiffSpringConstraint* self);
    /* 023 */ void (*SetGroup)(bhkStiffSpringConstraint* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkStiffSpringConstraint* self);
    /* 025 */ void (*SetReferencedObject)(bhkStiffSpringConstraint* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkStiffSpringConstraint* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkStiffSpringConstraint* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkStiffSpringConstraint* self);
    /* 029 */ void (*MoveToWorld)(bhkStiffSpringConstraint* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkStiffSpringConstraint* self);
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
static_assert(sizeof(bhkStiffSpringConstraint_vtbl) == 0x1B8, "bhkStiffSpringConstraint vtable");

struct bhkRefObject;  // classhdr: method type
struct bhkStiffSpringConstraint : public bhkConstraint {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkStiffSpringConstraint();         // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_141055c00
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_1410bad80
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_1410baf70
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_141055d80
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_1410bae80

    // flat union member was: const bhkStiffSpringConstraint_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkStiffSpringConstraint* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_141055130
    __declspec(noinline) void** Destruct() noexcept;                       // sub_1410bac70
    SKD_METHOD bhkStiffSpringConstraint* Create(void* arg /* src: GUESS (low) */); // sub_1410bad80
    SKD_METHOD bhkSerializable* GetOrCreateCinfo(bool* wasNull /* src: GUESS (medium) */); // sub_1410bae80
    SKD_METHOD void ReleaseSerializable(char doRelease /* src: GUESS (medium) */); // sub_1410baf70
    static __declspec(noinline) bhkRefObject* Create_1410bacb0(); // sub_1410bacb0
    static __declspec(noinline) bhkStiffSpringConstraint* Create_1410bb030(); // sub_1410bb030
};

static_assert(sizeof(bhkStiffSpringConstraint) == 0x20, "bhkStiffSpringConstraint layout");
static_assert(offsetof(bhkStiffSpringConstraint, _refCount) == 0x08, "bhkStiffSpringConstraint layout");
static_assert(offsetof(bhkStiffSpringConstraint, unk0C) == 0x0C, "bhkStiffSpringConstraint layout");
static_assert(offsetof(bhkStiffSpringConstraint, referencedObject) == 0x10, "bhkStiffSpringConstraint layout");
static_assert(offsetof(bhkStiffSpringConstraint, serializable) == 0x18, "bhkStiffSpringConstraint layout");
