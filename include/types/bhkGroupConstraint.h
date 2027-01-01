// bhkGroupConstraint -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkGroupConstraint/bhkGroupConstraint.cpp, src/shared/havok/bhkGroupConstraint/bhkGroupConstraint_p2.cpp;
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
struct bhkGroupConstraint;

struct NiCloningProcess;  // classhdr: method type
struct bhkGroupConstraint_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkGroupConstraint* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkGroupConstraint* self);
    /* 002 */ void* (*GetRTTI)(bhkGroupConstraint* self);
    /* 003 */ NiNode* (*AsNode)(bhkGroupConstraint* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkGroupConstraint* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkGroupConstraint* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkGroupConstraint* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkGroupConstraint* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkGroupConstraint* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkGroupConstraint* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkGroupConstraint* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkGroupConstraint* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkGroupConstraint* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkGroupConstraint* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkGroupConstraint* self);
    /* 00F */ void* (*AsNiTriShape)(bhkGroupConstraint* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkGroupConstraint* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkGroupConstraint* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkGroupConstraint* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkGroupConstraint* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkGroupConstraint* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkGroupConstraint* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkGroupConstraint* self);
    /* 017 */ NiObject* (*CreateClone)(bhkGroupConstraint* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkGroupConstraint* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkGroupConstraint* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkGroupConstraint* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkGroupConstraint* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkGroupConstraint* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkGroupConstraint* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkGroupConstraint* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkGroupConstraint* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkGroupConstraint* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkGroupConstraint* self);
    /* 022 */ void* (*GetGroup)(bhkGroupConstraint* self);
    /* 023 */ void (*SetGroup)(bhkGroupConstraint* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkGroupConstraint* self);
    /* 025 */ void (*SetReferencedObject)(bhkGroupConstraint* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkGroupConstraint* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkGroupConstraint* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkGroupConstraint* self);
    /* 029 */ void (*MoveToWorld)(bhkGroupConstraint* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkGroupConstraint* self);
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
static_assert(sizeof(bhkGroupConstraint_vtbl) == 0x1B8, "bhkGroupConstraint vtable");

struct bhkRefObject;  // classhdr: method type
struct bhkGroupConstraint : public bhkConstraint {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkGroupConstraint();               // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410b7650
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_1410b7270
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_1410b7460
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1410b7660
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_1410b7370

    // flat union member was: const bhkGroupConstraint_vtbl* vtbl;          // classhdr: vtable access

    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkGroupConstraint* Construct(char* src /* src: GUESS (low) */);                 // sub_1410b70e0
    __declspec(noinline) void** Destruct() noexcept;                       // sub_1410b7150
    __declspec(noinline) bhkGroupConstraint* CreateClone(NiCloningProcess* arg /* src: GUESS (low) */); // sub_1410b7270
    SKD_METHOD bhkSerializable* GetOrCreateSerializable(bool* isNull /* src: GUESS (medium) */); // sub_1410b7370
    SKD_METHOD void KillCinfo(bool guard /* src: GUESS (medium) */);                 // sub_1410b7460
    SKD_METHOD bhkGroupConstraint* DeletingDtor(int flags /* src: GUESS (medium) */) noexcept;       // sub_1410b75f0
    SKD_METHOD bhkRefObject* Construct_1410b7090();     // sub_1410b7090
    static SKD_METHOD bhkGroupConstraint* CreateClone_1410b7190(); // sub_1410b7190
    static __declspec(noinline) void** CreateClone_1410b7520();   // sub_1410b7520
};

static_assert(sizeof(bhkGroupConstraint) == 0x28, "bhkGroupConstraint layout");
static_assert(offsetof(bhkGroupConstraint, _refCount) == 0x08, "bhkGroupConstraint layout");
static_assert(offsetof(bhkGroupConstraint, unk0C) == 0x0C, "bhkGroupConstraint layout");
static_assert(offsetof(bhkGroupConstraint, referencedObject) == 0x10, "bhkGroupConstraint layout");
static_assert(offsetof(bhkGroupConstraint, serializable) == 0x18, "bhkGroupConstraint layout");
static_assert(offsetof(bhkGroupConstraint, unk20) == 0x20, "bhkGroupConstraint layout");
