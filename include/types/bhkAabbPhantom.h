// bhkAabbPhantom -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkAabbPhantom/bhkAabbPhantom.cpp;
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
struct bhkAabbPhantom;

struct bhkAabbPhantom_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkAabbPhantom* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkAabbPhantom* self);
    /* 002 */ void* (*GetRTTI)(bhkAabbPhantom* self);
    /* 003 */ NiNode* (*AsNode)(bhkAabbPhantom* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkAabbPhantom* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkAabbPhantom* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkAabbPhantom* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkAabbPhantom* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkAabbPhantom* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkAabbPhantom* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkAabbPhantom* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkAabbPhantom* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkAabbPhantom* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkAabbPhantom* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkAabbPhantom* self);
    /* 00F */ void* (*AsNiTriShape)(bhkAabbPhantom* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkAabbPhantom* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkAabbPhantom* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkAabbPhantom* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkAabbPhantom* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkAabbPhantom* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkAabbPhantom* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkAabbPhantom* self);
    /* 017 */ NiObject* (*CreateClone)(bhkAabbPhantom* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkAabbPhantom* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkAabbPhantom* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkAabbPhantom* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkAabbPhantom* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkAabbPhantom* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkAabbPhantom* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkAabbPhantom* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkAabbPhantom* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkAabbPhantom* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkAabbPhantom* self);
    /* 022 */ void* (*GetGroup)(bhkAabbPhantom* self);
    /* 023 */ void (*SetGroup)(bhkAabbPhantom* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkAabbPhantom* self);
    /* 025 */ void (*SetReferencedObject)(bhkAabbPhantom* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkAabbPhantom* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkAabbPhantom* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkAabbPhantom* self);
    /* 029 */ void (*MoveToWorld)(bhkAabbPhantom* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkAabbPhantom* self);
    /* 02B */ void* KillCinfo;  // src: LE_MAP
    /* 02C */ void* QCinfoSize;  // src: LE_MAP
    /* 02D */ void* LoadCInfo;  // src: LE_MAP
    /* 02E */ void* Init;  // src: LE_MAP
    /* 02F */ void* CreateCinfo;  // src: LE_MAP
    /* 030 */ void* Kill;  // src: LE_MAP
    /* 031 */ void* PostInit;  // src: LE_MAP
    /* 032 */ void* ForceAdd;  // src: LE_MAP
};
static_assert(sizeof(bhkAabbPhantom_vtbl) == 0x198, "bhkAabbPhantom vtable");

struct bhkAabbPhantom : public bhkPhantom {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkAabbPhantom();                   // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1402fa0b0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_1410833b0
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_1410834a0
    virtual void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  retail: sub_141083530
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_1410837a0
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1402fb810
    virtual long long Init(char* shapeInfo) override;   // slot 02E  retail: sub_1410838a0
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_141083610

    // flat union member was: const bhkAabbPhantom_vtbl* vtbl;              // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkAabbPhantom* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1402f91f0
    SKD_METHOD void Destruct();                         // sub_1410832a0
    __declspec(noinline) void* Create(void* extra /* src: GUESS (low) */); // sub_1410833b0
    SKD_METHOD void LoadBinary_1410834a0(NiStream* data /* src: GUESS (low) */); // sub_1410834a0
    SKD_METHOD void SaveBinary_141083530(NiStream* saveInfo /* src: GUESS (low) */); // sub_141083530
    SKD_METHOD bhkSerializable* GetOrCreateCinfo(bool* created /* src: GUESS (high) */); // sub_141083610
    SKD_METHOD void ReleaseSerializable(char freeBuffer /* src: GUESS (low) */); // sub_1410837a0
    SKD_METHOD void Init(unsigned* desc /* src: GUESS (medium) (init data: size at [0], payload at +0x30) */);             // sub_1410838a0
    static __declspec(noinline) bhkAabbPhantom* Create_1410832e0(); // sub_1410832e0
    static __declspec(noinline) bhkAabbPhantom* Create_141083a30(); // sub_141083a30
};

static_assert(sizeof(bhkAabbPhantom) == 0x30, "bhkAabbPhantom layout");
static_assert(offsetof(bhkAabbPhantom, _refCount) == 0x08, "bhkAabbPhantom layout");
static_assert(offsetof(bhkAabbPhantom, unk0C) == 0x0C, "bhkAabbPhantom layout");
static_assert(offsetof(bhkAabbPhantom, referencedObject) == 0x10, "bhkAabbPhantom layout");
static_assert(offsetof(bhkAabbPhantom, serializable) == 0x18, "bhkAabbPhantom layout");
static_assert(offsetof(bhkAabbPhantom, world) == 0x20, "bhkAabbPhantom layout");
static_assert(offsetof(bhkAabbPhantom, phantomFlags) == 0x28, "bhkAabbPhantom layout");
