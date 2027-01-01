// bhkPlaneShape -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkPlaneShape/bhkPlaneShape.cpp;
// keep it in step with the class file.
// REAL BASES: bhkHeightFieldShape at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkHeightFieldShape=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkHeightFieldShape.h"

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
struct bhkPlaneShape;

struct bhkShape;  // classhdr: method type
struct bhkPlaneShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkPlaneShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkPlaneShape* self);
    /* 002 */ void* (*GetRTTI)(bhkPlaneShape* self);
    /* 003 */ NiNode* (*AsNode)(bhkPlaneShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkPlaneShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkPlaneShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkPlaneShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkPlaneShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkPlaneShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkPlaneShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkPlaneShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkPlaneShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkPlaneShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkPlaneShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkPlaneShape* self);
    /* 00F */ void* (*AsNiTriShape)(bhkPlaneShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkPlaneShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkPlaneShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkPlaneShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkPlaneShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkPlaneShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkPlaneShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkPlaneShape* self);
    /* 017 */ NiObject* (*CreateClone)(bhkPlaneShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkPlaneShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkPlaneShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkPlaneShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkPlaneShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkPlaneShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkPlaneShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkPlaneShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkPlaneShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkPlaneShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkPlaneShape* self);
    /* 022 */ void* (*GetGroup)(bhkPlaneShape* self);
    /* 023 */ void (*SetGroup)(bhkPlaneShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkPlaneShape* self);
    /* 025 */ void (*SetReferencedObject)(bhkPlaneShape* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkPlaneShape* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkPlaneShape* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkPlaneShape* self);
    /* 029 */ void (*MoveToWorld)(bhkPlaneShape* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkPlaneShape* self);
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
static_assert(sizeof(bhkPlaneShape_vtbl) == 0x1B0, "bhkPlaneShape vtable");

struct NiCloningProcess;  // classhdr: method type
struct bhkPlaneShape : public bhkHeightFieldShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkPlaneShape();                    // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410b1be0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_1410b12c0
    virtual void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  retail: sub_1410b1730
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_1410b1820
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_1410b1540
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1410b1bf0
    virtual long long Init(char* shapeInfo) override;   // slot 02E  retail: sub_1410b15f0
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_1410b1450
    virtual unsigned int CopyMembers(bhkShape* dest /* src: GUESS (medium) */, void* extra /* src: GUESS (low) */) override; // slot 032  retail: sub_1410b13d0

    // flat union member was: const bhkPlaneShape_vtbl* vtbl;               // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) long long DeletingDtor_1410b1190(long long flags /* src: GUESS (low) */) noexcept; // sub_1410b1190
    SKD_METHOD long long ApplyScale(bhkShape* ctx /* src: GUESS (low) */, void* scaleSource /* src: GUESS (low) */); // sub_1410b13d0
    SKD_METHOD bhkSerializable* GetOrCreateSerializable(bool* wasNull /* src: GUESS (high) */); // sub_1410b1450
    __declspec(noinline) void KillCinfo(bool freeSerializable /* src: GUESS (medium) */);  // sub_1410b1540
    SKD_METHOD void* LoadBinary_1410b1730(NiStream* record /* src: GUESS (low) */); // sub_1410b1730
    SKD_METHOD void SaveBinary_1410b1820(NiStream* stream /* src: GUESS (medium) */); // sub_1410b1820
    SKD_METHOD bhkPlaneShape* DeletingDtor_1410b1b70(int flags /* src: GUESS (medium) */) noexcept; // sub_1410b1b70
    SKD_METHOD void* CreateClone_1410b12c0(NiCloningProcess* cloningProcess); // sub_1410b12c0
    SKD_METHOD int64_t Init_1410b15f0(float* planeParams /* src: GUESS (medium) */);       // sub_1410b15f0
    static __declspec(noinline) bhkPlaneShape* Create_1410b11d0(); // sub_1410b11d0
    static __declspec(noinline) bhkPlaneShape* Create_1410b19f0(); // sub_1410b19f0
};

static_assert(sizeof(bhkPlaneShape) == 0x28, "bhkPlaneShape layout");
static_assert(offsetof(bhkPlaneShape, _refCount) == 0x08, "bhkPlaneShape layout");
static_assert(offsetof(bhkPlaneShape, unk0C) == 0x0C, "bhkPlaneShape layout");
static_assert(offsetof(bhkPlaneShape, referencedObject) == 0x10, "bhkPlaneShape layout");
static_assert(offsetof(bhkPlaneShape, serializable) == 0x18, "bhkPlaneShape layout");
static_assert(offsetof(bhkPlaneShape, materialID) == 0x20, "bhkPlaneShape layout");
static_assert(offsetof(bhkPlaneShape, filterInfo) == 0x24, "bhkPlaneShape layout");
