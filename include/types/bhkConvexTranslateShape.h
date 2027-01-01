// bhkConvexTranslateShape -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkConvexTranslateShape/bhkConvexTranslateShape.cpp, src/shared/havok/bhkConvexTranslateShape/bhkConvexTranslateShape_p2.cpp;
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
struct bhkConvexTranslateShape;

struct BSStream;  // classhdr: method type
struct bhkShape;  // classhdr: method type
struct bhkConvexTranslateShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkConvexTranslateShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkConvexTranslateShape* self);
    /* 002 */ void* (*GetRTTI)(bhkConvexTranslateShape* self);
    /* 003 */ NiNode* (*AsNode)(bhkConvexTranslateShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkConvexTranslateShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkConvexTranslateShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkConvexTranslateShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkConvexTranslateShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkConvexTranslateShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkConvexTranslateShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkConvexTranslateShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkConvexTranslateShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkConvexTranslateShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkConvexTranslateShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkConvexTranslateShape* self);
    /* 00F */ void* (*AsNiTriShape)(bhkConvexTranslateShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkConvexTranslateShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkConvexTranslateShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkConvexTranslateShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkConvexTranslateShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkConvexTranslateShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkConvexTranslateShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkConvexTranslateShape* self);
    /* 017 */ NiObject* (*CreateClone)(bhkConvexTranslateShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkConvexTranslateShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkConvexTranslateShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkConvexTranslateShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkConvexTranslateShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkConvexTranslateShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkConvexTranslateShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkConvexTranslateShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkConvexTranslateShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkConvexTranslateShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkConvexTranslateShape* self);
    /* 022 */ void* (*GetGroup)(bhkConvexTranslateShape* self);
    /* 023 */ void (*SetGroup)(bhkConvexTranslateShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkConvexTranslateShape* self);
    /* 025 */ void (*SetReferencedObject)(bhkConvexTranslateShape* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkConvexTranslateShape* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkConvexTranslateShape* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkConvexTranslateShape* self);
    /* 029 */ void (*MoveToWorld)(bhkConvexTranslateShape* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkConvexTranslateShape* self);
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
static_assert(sizeof(bhkConvexTranslateShape_vtbl) == 0x1B0, "bhkConvexTranslateShape vtable");

struct bhkConvexTranslateShape : public bhkConvexShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkConvexTranslateShape();          // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410ae1b0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_1410ad930
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  sub_1410ad6e0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_1410ad6e0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_1410ad740
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_1410ad790
    virtual void AdjustRefCount(char a2) override;      // slot 026  retail: sub_1410adf30
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_1410adb30
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1410ae1c0
    virtual long long Init(char* shapeInfo) override;   // slot 02E  retail: sub_1410adbe0
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_1410ada00
    virtual unsigned int CopyMembers(bhkShape* dest /* src: GUESS (medium) */, void* extra /* src: GUESS (low) */) override; // slot 032  retail: sub_1410add10
    virtual __int64 CanShare(float* point) override;    // slot 035  retail: sub_1410addc0

    // flat union member was: const bhkConvexTranslateShape_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void LoadBinary(BSStream* src /* src: GUESS (low) */);           // sub_1410ad640
    SKD_METHOD long long ReleaseReferencedShape(NiStream* arg /* src: GUESS (low) */); // sub_1410ad740
    SKD_METHOD void SaveBinary_1410ad790(NiStream* stream /* src: GUESS (low) */); // sub_1410ad790
    __declspec(noinline) void** Destruct(__int64 unused /* src: GUESS (low) */);           // sub_1410ad8f0
    __declspec(noinline) void* Clone(void* cloning /* src: GUESS (medium) */); // sub_1410ad930
    SKD_METHOD long long GetOrCreateTranslateRecord(bool* isNull /* src: GUESS (medium) */); // sub_1410ada00
    SKD_METHOD void KillCinfo(bool freeSerializable /* src: GUESS (medium) */);           // sub_1410adb30
    SKD_METHOD void InitFromShapeInfo(char* shapeInfo /* src: GUESS (low) */); // sub_1410adbe0
    SKD_METHOD long long GetCollisionBounds(bhkShape* targetShape /* src: GUESS (low) */, void* transform /* src: GUESS (low) */); // sub_1410add10
    SKD_METHOD char TestPoint(float* point /* src: GUESS (low) */); // sub_1410addc0
    SKD_METHOD void UpdateChildRefCount(char acquire /* src: GUESS (high) */); // sub_1410adf30
    SKD_METHOD bhkConvexTranslateShape* DeletingDtor(unsigned int flags /* src: GUESS (high) */) noexcept;       // sub_1410ae150
    SKD_METHOD bhkConvexTranslateShape* Construct();           // sub_1410ae090
    static __declspec(noinline) bhkConvexTranslateShape* Create_1410ad850(); // sub_1410ad850
    static __declspec(noinline) bhkConvexTranslateShape* Allocate(); // sub_1410ae000
};

static_assert(sizeof(bhkConvexTranslateShape) == 0x28, "bhkConvexTranslateShape layout");
static_assert(offsetof(bhkConvexTranslateShape, _refCount) == 0x08, "bhkConvexTranslateShape layout");
static_assert(offsetof(bhkConvexTranslateShape, unk0C) == 0x0C, "bhkConvexTranslateShape layout");
static_assert(offsetof(bhkConvexTranslateShape, referencedObject) == 0x10, "bhkConvexTranslateShape layout");
static_assert(offsetof(bhkConvexTranslateShape, serializable) == 0x18, "bhkConvexTranslateShape layout");
static_assert(offsetof(bhkConvexTranslateShape, materialID) == 0x20, "bhkConvexTranslateShape layout");
static_assert(offsetof(bhkConvexTranslateShape, filterInfo) == 0x24, "bhkConvexTranslateShape layout");
