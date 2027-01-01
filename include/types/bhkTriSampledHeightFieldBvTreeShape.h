// bhkTriSampledHeightFieldBvTreeShape -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkTriSampledHeightFieldBvTreeShape/bhkTriSampledHeightFieldBvTreeShape.cpp;
// keep it in step with the class file.
// REAL BASES: bhkBvTreeShape at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkBvTreeShape=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkBvTreeShape.h"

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
struct bhkTriSampledHeightFieldBvTreeShape;

struct bhkMoppBvTreeShape;  // classhdr: method type
struct BSStream;  // classhdr: method type
struct bhkTriSampledHeightFieldBvTreeShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkTriSampledHeightFieldBvTreeShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkTriSampledHeightFieldBvTreeShape* self);
    /* 002 */ void* (*GetRTTI)(bhkTriSampledHeightFieldBvTreeShape* self);
    /* 003 */ NiNode* (*AsNode)(bhkTriSampledHeightFieldBvTreeShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkTriSampledHeightFieldBvTreeShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkTriSampledHeightFieldBvTreeShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkTriSampledHeightFieldBvTreeShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkTriSampledHeightFieldBvTreeShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkTriSampledHeightFieldBvTreeShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkTriSampledHeightFieldBvTreeShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkTriSampledHeightFieldBvTreeShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkTriSampledHeightFieldBvTreeShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkTriSampledHeightFieldBvTreeShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkTriSampledHeightFieldBvTreeShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkTriSampledHeightFieldBvTreeShape* self);
    /* 00F */ void* (*AsNiTriShape)(bhkTriSampledHeightFieldBvTreeShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkTriSampledHeightFieldBvTreeShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkTriSampledHeightFieldBvTreeShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkTriSampledHeightFieldBvTreeShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkTriSampledHeightFieldBvTreeShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkTriSampledHeightFieldBvTreeShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkTriSampledHeightFieldBvTreeShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkTriSampledHeightFieldBvTreeShape* self);
    /* 017 */ NiObject* (*CreateClone)(bhkTriSampledHeightFieldBvTreeShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkTriSampledHeightFieldBvTreeShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkTriSampledHeightFieldBvTreeShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkTriSampledHeightFieldBvTreeShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkTriSampledHeightFieldBvTreeShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkTriSampledHeightFieldBvTreeShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkTriSampledHeightFieldBvTreeShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkTriSampledHeightFieldBvTreeShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkTriSampledHeightFieldBvTreeShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkTriSampledHeightFieldBvTreeShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkTriSampledHeightFieldBvTreeShape* self);
    /* 022 */ void* (*GetGroup)(bhkTriSampledHeightFieldBvTreeShape* self);
    /* 023 */ void (*SetGroup)(bhkTriSampledHeightFieldBvTreeShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkTriSampledHeightFieldBvTreeShape* self);
    /* 025 */ void (*SetReferencedObject)(bhkTriSampledHeightFieldBvTreeShape* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkTriSampledHeightFieldBvTreeShape* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkTriSampledHeightFieldBvTreeShape* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkTriSampledHeightFieldBvTreeShape* self);
    /* 029 */ void (*MoveToWorld)(bhkTriSampledHeightFieldBvTreeShape* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkTriSampledHeightFieldBvTreeShape* self);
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
static_assert(sizeof(bhkTriSampledHeightFieldBvTreeShape_vtbl) == 0x1B0, "bhkTriSampledHeightFieldBvTreeShape vtable");

struct bhkTriSampledHeightFieldBvTreeShape : public bhkBvTreeShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkTriSampledHeightFieldBvTreeShape(); // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1403fb910
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_141093470
    virtual void LoadBinary(NiStream* arg /* src: GUESS (low) */) override; // slot 018  retail: sub_1410939e0
    virtual void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  retail: sub_141093a70
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_141093740
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1403fb920
    virtual long long Init(char* shapeInfo) override;   // slot 02E  retail: sub_1410937f0
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_1410935d0
    virtual unsigned int CopyMembers(bhkShape* dest /* src: GUESS (medium) */, void* extra /* src: GUESS (low) */) override; // slot 032  retail: sub_141093580

    // flat union member was: const bhkTriSampledHeightFieldBvTreeShape_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkTriSampledHeightFieldBvTreeShape* DeletingDtor_1403fb7d0(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1403fb7d0
    __declspec(noinline) void** DeletingDtor_141093430(long long unusedArg /* src: GUESS (low) */) noexcept; // sub_141093430
    SKD_METHOD long long CopyMembers(bhkMoppBvTreeShape* ctx /* src: GUESS (low) */, void* extra /* src: GUESS (low) */);          // sub_141093580
    SKD_METHOD bhkSerializable* GetOrCreateSerializable(bool* isNew /* src: GUESS (medium) */); // sub_1410935d0
    SKD_METHOD void KillCinfo(bool freeBlock /* src: GUESS (low) */);        // sub_141093740
    SKD_METHOD void** Init(void* src /* src: GUESS (medium) */);           // sub_1410937f0
    SKD_METHOD unsigned int LoadBinary(BSStream* inRecord /* src: GUESS (low) */);     // sub_1410939e0
    SKD_METHOD void LoadWithEndianSwap(NiStream* streamInfo /* src: GUESS (low) */); // sub_141093a70
    SKD_METHOD void* CreateClone_141093470(void* cloningProcess__p); // sub_141093470
};

static_assert(sizeof(bhkTriSampledHeightFieldBvTreeShape) == 0x28, "bhkTriSampledHeightFieldBvTreeShape layout");
static_assert(offsetof(bhkTriSampledHeightFieldBvTreeShape, _refCount) == 0x08, "bhkTriSampledHeightFieldBvTreeShape layout");
static_assert(offsetof(bhkTriSampledHeightFieldBvTreeShape, unk0C) == 0x0C, "bhkTriSampledHeightFieldBvTreeShape layout");
static_assert(offsetof(bhkTriSampledHeightFieldBvTreeShape, referencedObject) == 0x10, "bhkTriSampledHeightFieldBvTreeShape layout");
static_assert(offsetof(bhkTriSampledHeightFieldBvTreeShape, serializable) == 0x18, "bhkTriSampledHeightFieldBvTreeShape layout");
static_assert(offsetof(bhkTriSampledHeightFieldBvTreeShape, materialID) == 0x20, "bhkTriSampledHeightFieldBvTreeShape layout");
static_assert(offsetof(bhkTriSampledHeightFieldBvTreeShape, filterInfo) == 0x24, "bhkTriSampledHeightFieldBvTreeShape layout");
