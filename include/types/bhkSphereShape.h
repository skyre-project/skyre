// bhkSphereShape -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkSphereShape/bhkSphereShape.cpp;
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
struct bhkSphereShape;

struct bhkSphereShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkSphereShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkSphereShape* self);
    /* 002 */ void* (*GetRTTI)(bhkSphereShape* self);
    /* 003 */ NiNode* (*AsNode)(bhkSphereShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkSphereShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkSphereShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkSphereShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkSphereShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkSphereShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkSphereShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkSphereShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkSphereShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkSphereShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkSphereShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkSphereShape* self);
    /* 00F */ void* (*AsNiTriShape)(bhkSphereShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkSphereShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkSphereShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkSphereShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkSphereShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkSphereShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkSphereShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkSphereShape* self);
    /* 017 */ NiObject* (*CreateClone)(bhkSphereShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkSphereShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkSphereShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkSphereShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkSphereShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkSphereShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkSphereShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkSphereShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkSphereShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkSphereShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkSphereShape* self);
    /* 022 */ void* (*GetGroup)(bhkSphereShape* self);
    /* 023 */ void (*SetGroup)(bhkSphereShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkSphereShape* self);
    /* 025 */ void (*SetReferencedObject)(bhkSphereShape* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkSphereShape* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkSphereShape* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkSphereShape* self);
    /* 029 */ void (*MoveToWorld)(bhkSphereShape* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkSphereShape* self);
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
static_assert(sizeof(bhkSphereShape_vtbl) == 0x1B0, "bhkSphereShape vtable");

struct bhkRefObject;  // classhdr: method type
struct bhkSphereShape : public bhkConvexShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkSphereShape();                   // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1402fa180
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_141089a50
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_141089c60
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1402fb860
    virtual long long Init(char* shapeInfo) override;   // slot 02E  retail: sub_141089d10
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_141089b80
    virtual unsigned int CopyMembers(bhkShape* dest /* src: GUESS (medium) */, void* extra /* src: GUESS (low) */) override; // slot 032  retail: sub_141089b20

    // flat union member was: const bhkSphereShape_vtbl* vtbl;              // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkSphereShape* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1402f9660
    __declspec(noinline) void** Destruct(void* flags /* src: GUESS (medium) */);           // sub_141089970
    __declspec(noinline) void* Clone(void* cloning /* src: GUESS (low) */); // sub_141089a50
    SKD_METHOD void GetScaledBounds(bhkSphereShape* destShape /* src: GUESS (low) */, void* copyParams /* src: GUESS (low) */);     // sub_141089b20
    SKD_METHOD bhkSerializable* GetOrCreateSerializable(bool* outCreated /* src: GUESS (high) */); // sub_141089b80
    SKD_METHOD void ReleaseSerializable(char flag /* src: GUESS (medium) */); // sub_141089c60
    SKD_METHOD void Init_141089d10(char* cinfo /* src: GUESS (medium) */); // sub_141089d10
    SKD_METHOD bhkSphereShape* Construct();             // sub_141089e70
    SKD_METHOD bhkRefObject* Construct_140804730(float value /* src: GUESS (low) */, bool scaled /* src: GUESS (medium) */); // sub_140804730
    static __declspec(noinline) bhkSphereShape* Create_1410899b0(); // sub_1410899b0
};

static_assert(sizeof(bhkSphereShape) == 0x28, "bhkSphereShape layout");
static_assert(offsetof(bhkSphereShape, _refCount) == 0x08, "bhkSphereShape layout");
static_assert(offsetof(bhkSphereShape, unk0C) == 0x0C, "bhkSphereShape layout");
static_assert(offsetof(bhkSphereShape, referencedObject) == 0x10, "bhkSphereShape layout");
static_assert(offsetof(bhkSphereShape, serializable) == 0x18, "bhkSphereShape layout");
static_assert(offsetof(bhkSphereShape, materialID) == 0x20, "bhkSphereShape layout");
static_assert(offsetof(bhkSphereShape, filterInfo) == 0x24, "bhkSphereShape layout");
