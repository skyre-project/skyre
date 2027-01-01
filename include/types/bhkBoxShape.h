// bhkBoxShape -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkBoxShape/bhkBoxShape.cpp, src/shared/havok/bhkBoxShape/bhkBoxShape_p2.cpp;
// keep it in step with the class file.
// REAL BASES: bhkConvexShape at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkConvexShape=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkConvexShape.h"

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
struct bhkBoxShape;

struct BSStream;  // classhdr: method type
struct bhkBoxShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkBoxShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkBoxShape* self);
    /* 002 */ void* (*GetRTTI)(bhkBoxShape* self);
    /* 003 */ NiNode* (*AsNode)(bhkBoxShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkBoxShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkBoxShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkBoxShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkBoxShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkBoxShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkBoxShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkBoxShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkBoxShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkBoxShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkBoxShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkBoxShape* self);
    /* 00F */ void* (*AsNiTriShape)(bhkBoxShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkBoxShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkBoxShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkBoxShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkBoxShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkBoxShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkBoxShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkBoxShape* self);
    /* 017 */ NiObject* (*CreateClone)(bhkBoxShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkBoxShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkBoxShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkBoxShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkBoxShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkBoxShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkBoxShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkBoxShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkBoxShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkBoxShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkBoxShape* self);
    /* 022 */ void* (*GetGroup)(bhkBoxShape* self);
    /* 023 */ void (*SetGroup)(bhkBoxShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkBoxShape* self);
    /* 025 */ void (*SetReferencedObject)(bhkBoxShape* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkBoxShape* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkBoxShape* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkBoxShape* self);
    /* 029 */ void (*MoveToWorld)(bhkBoxShape* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkBoxShape* self);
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
};
static_assert(sizeof(bhkBoxShape_vtbl) == 0x1B0, "bhkBoxShape vtable");

struct bhkBoxShape : public bhkConvexShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkBoxShape();                      // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1402fa0c0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_1410892c0
    virtual void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  retail: sub_1410896e0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_141089770
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_141089540
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1402fb820
    virtual long long Init(char* shapeInfo) override;   // slot 02E  retail: sub_1410895f0
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_1410893f0
    virtual unsigned int CopyMembers(bhkShape* dest /* src: GUESS (medium) */, void* extra /* src: GUESS (low) */) override; // slot 032  retail: sub_141089390

    // flat union member was: const bhkBoxShape_vtbl* vtbl;                 // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkBoxShape* Construct_1402f7b70(void* params__p); // sub_1402f7b70
    SKD_METHOD bhkBoxShape* DeletingDtor(unsigned int flag);       // sub_1402f92c0
    __declspec(noinline) void* Destruct();                        // sub_1410891e0
    __declspec(noinline) void* CreateClone(__int64 source /* src: GUESS (low) */); // sub_1410892c0
    SKD_METHOD __int64 CopyMembers(bhkBoxShape* ctx /* src: GUESS (low) */, __int64 copySource /* src: GUESS (low) */);        // sub_141089390
    SKD_METHOD bhkSerializable* GetOrCreateSerializable(bool* isNull /* src: GUESS (medium) */); // sub_1410893f0
    __declspec(noinline) void KillCinfo_141089540(char release /* src: GUESS (medium) */); // sub_141089540
    SKD_METHOD void LoadBinary(BSStream* stream /* src: GUESS (low) */);           // sub_1410896e0
    SKD_METHOD void SaveBinary_141089770(NiStream* stream /* src: GUESS (high) */); // sub_141089770
    SKD_METHOD bhkBoxShape* Construct_141089910();      // sub_141089910
    SKD_METHOD uint64_t Init_1410895f0(char* desc /* src: GUESS (medium) */); // sub_1410895f0
};

static_assert(sizeof(bhkBoxShape) == 0x28, "bhkBoxShape layout");
static_assert(offsetof(bhkBoxShape, _refCount) == 0x08, "bhkBoxShape layout");
static_assert(offsetof(bhkBoxShape, unk0C) == 0x0C, "bhkBoxShape layout");
static_assert(offsetof(bhkBoxShape, referencedObject) == 0x10, "bhkBoxShape layout");
static_assert(offsetof(bhkBoxShape, serializable) == 0x18, "bhkBoxShape layout");
static_assert(offsetof(bhkBoxShape, materialID) == 0x20, "bhkBoxShape layout");
static_assert(offsetof(bhkBoxShape, filterInfo) == 0x24, "bhkBoxShape layout");
