// bhkMultiSphereShape -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkMultiSphereShape/bhkMultiSphereShape.cpp;
// keep it in step with the class file.
// REAL BASES: bhkSphereRepShape at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkSphereRepShape=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkSphereRepShape.h"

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
struct bhkMultiSphereShape;

struct bhkShape;  // classhdr: method type
struct bhkMultiSphereShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkMultiSphereShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkMultiSphereShape* self);
    /* 002 */ void* (*GetRTTI)(bhkMultiSphereShape* self);
    /* 003 */ NiNode* (*AsNode)(bhkMultiSphereShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkMultiSphereShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkMultiSphereShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkMultiSphereShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkMultiSphereShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkMultiSphereShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkMultiSphereShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkMultiSphereShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkMultiSphereShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkMultiSphereShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkMultiSphereShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkMultiSphereShape* self);
    /* 00F */ void* (*AsNiTriShape)(bhkMultiSphereShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkMultiSphereShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkMultiSphereShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkMultiSphereShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkMultiSphereShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkMultiSphereShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkMultiSphereShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkMultiSphereShape* self);
    /* 017 */ NiObject* (*CreateClone)(bhkMultiSphereShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkMultiSphereShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkMultiSphereShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkMultiSphereShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkMultiSphereShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkMultiSphereShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkMultiSphereShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkMultiSphereShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkMultiSphereShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkMultiSphereShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkMultiSphereShape* self);
    /* 022 */ void* (*GetGroup)(bhkMultiSphereShape* self);
    /* 023 */ void (*SetGroup)(bhkMultiSphereShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkMultiSphereShape* self);
    /* 025 */ void (*SetReferencedObject)(bhkMultiSphereShape* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkMultiSphereShape* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkMultiSphereShape* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkMultiSphereShape* self);
    /* 029 */ void (*MoveToWorld)(bhkMultiSphereShape* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkMultiSphereShape* self);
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
static_assert(sizeof(bhkMultiSphereShape_vtbl) == 0x1B0, "bhkMultiSphereShape vtable");

struct bhkMultiSphereShape : public bhkSphereRepShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkMultiSphereShape();              // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410b1140
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_1410b0750
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  sub_1410b0b70
    virtual SKD_METHOD void SaveBinary(NiStream* ctx /* src: GUESS (low) */) override; // slot 01B  sub_1410b0bf0
    virtual SKD_METHOD bool IsEqual(NiObject* other /* src: GUESS (low) */) override; // slot 01C  sub_1410b0d30
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_1410b09a0
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1410b1150
    virtual long long Init(char* shapeInfo) override;   // slot 02E  retail: sub_1410b0aa0
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_1410b08c0
    virtual unsigned int CopyMembers(bhkShape* dest /* src: GUESS (medium) */, void* extra /* src: GUESS (low) */) override; // slot 032  retail: sub_1410b0830

    // flat union member was: const bhkMultiSphereShape_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** DeletingDtor_1410b0620(long long unused /* src: GUESS (low) */); // sub_1410b0620
    SKD_METHOD void** CreateClone(unsigned long long extra /* src: GUESS (low) */); // sub_1410b0750
    SKD_METHOD __int64 CopyMembers(bhkShape* context /* src: GUESS (low) (passed through to base Unk_32) */, __int64 scaleInfo /* src: GUESS (low) (object holding the scale factor at +0x68) */);  // sub_1410b0830
    SKD_METHOD bhkSerializable* GetOrCreateSerializable(bool* out /* src: GUESS (medium) (receives whether the record was just created) */); // sub_1410b08c0
    SKD_METHOD void ReleaseSerializedData(char doRelease /* src: GUESS (medium) */); // sub_1410b09a0
    SKD_METHOD void Init_1410b0aa0(char* initInfo /* src: GUESS (low) (+0x8 data ptr, +0x10 count) */); // sub_1410b0aa0
    SKD_METHOD bhkMultiSphereShape* DeletingDtor_1410b10e0(int flags /* src: GUESS (high) */) noexcept; // sub_1410b10e0
    static SKD_METHOD bhkMultiSphereShape* CreateClone_1410b0660(); // sub_1410b0660
    SKD_METHOD void CopySphereArray(void* owner__p);    // sub_1410b0e40
    static __declspec(noinline) bhkMultiSphereShape* CreateClone_1410b0f40(); // sub_1410b0f40
};

static_assert(sizeof(bhkMultiSphereShape) == 0x28, "bhkMultiSphereShape layout");
static_assert(offsetof(bhkMultiSphereShape, _refCount) == 0x08, "bhkMultiSphereShape layout");
static_assert(offsetof(bhkMultiSphereShape, unk0C) == 0x0C, "bhkMultiSphereShape layout");
static_assert(offsetof(bhkMultiSphereShape, referencedObject) == 0x10, "bhkMultiSphereShape layout");
static_assert(offsetof(bhkMultiSphereShape, serializable) == 0x18, "bhkMultiSphereShape layout");
static_assert(offsetof(bhkMultiSphereShape, materialID) == 0x20, "bhkMultiSphereShape layout");
static_assert(offsetof(bhkMultiSphereShape, filterInfo) == 0x24, "bhkMultiSphereShape layout");
