// bhkTriangleShape -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkTriangleShape/bhkTriangleShape.cpp, src/shared/havok/bhkTriangleShape/bhkTriangleShape_p2.cpp;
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
struct bhkTriangleShape;

struct Struct_1410b2530;  // classhdr: method type
struct bhkShape;  // classhdr: method type
struct BSStream;  // classhdr: method type
struct bhkTriangleShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkTriangleShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkTriangleShape* self);
    /* 002 */ void* (*GetRTTI)(bhkTriangleShape* self);
    /* 003 */ NiNode* (*AsNode)(bhkTriangleShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkTriangleShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkTriangleShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkTriangleShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkTriangleShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkTriangleShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkTriangleShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkTriangleShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkTriangleShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkTriangleShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkTriangleShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkTriangleShape* self);
    /* 00F */ void* (*AsNiTriShape)(bhkTriangleShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkTriangleShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkTriangleShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkTriangleShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkTriangleShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkTriangleShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkTriangleShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkTriangleShape* self);
    /* 017 */ NiObject* (*CreateClone)(bhkTriangleShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkTriangleShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkTriangleShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkTriangleShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkTriangleShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkTriangleShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkTriangleShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkTriangleShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkTriangleShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkTriangleShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkTriangleShape* self);
    /* 022 */ void* (*GetGroup)(bhkTriangleShape* self);
    /* 023 */ void (*SetGroup)(bhkTriangleShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkTriangleShape* self);
    /* 025 */ void (*SetReferencedObject)(bhkTriangleShape* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkTriangleShape* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkTriangleShape* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkTriangleShape* self);
    /* 029 */ void (*MoveToWorld)(bhkTriangleShape* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkTriangleShape* self);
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
static_assert(sizeof(bhkTriangleShape_vtbl) == 0x1B0, "bhkTriangleShape vtable");

struct bhkTriangleShape : public bhkConvexShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkTriangleShape();                 // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410b25f0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_1410b1d20
    virtual void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  retail: sub_1410b21a0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_1410b22a0
    virtual __declspec(noinline) void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_1410b1f80
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1410b2600
    virtual long long Init(char* shapeInfo) override;   // slot 02E  retail: sub_1410b2030
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_1410b1e80
    virtual unsigned int CopyMembers(bhkShape* dest /* src: GUESS (medium) */, void* extra /* src: GUESS (low) */) override; // slot 032  retail: sub_1410b1df0

    // flat union member was: const bhkTriangleShape_vtbl* vtbl;            // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct(__int64 flags /* src: GUESS (medium) */);           // sub_1410b1c40
    SKD_METHOD Struct_1410b2530* Clone(void* cloning /* src: GUESS (low) */); // sub_1410b1d20
    SKD_METHOD __int64 GetScaledTransform(bhkShape* unusedArg /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */); // sub_1410b1df0
    __declspec(noinline) void KillCinfo(bool teardown /* src: GUESS (low) */);           // sub_1410b1f80
    SKD_METHOD __int64 Init(uint32_t* srcData /* src: GUESS (low) */);           // sub_1410b2030
    SKD_METHOD void* LoadBinary(BSStream* stream /* src: GUESS (low) */);           // sub_1410b21a0
    SKD_METHOD void SaveBinary_1410b22a0(NiStream* stream /* src: GUESS (medium) */); // sub_1410b22a0
    __declspec(noinline) bhkTriangleShape* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;       // sub_1410b2590
    SKD_METHOD bhkSerializable* GetOrCreateSerializable(bool* isNew /* src: GUESS (medium) */); // sub_1410b1e80
    SKD_METHOD void CopyCinfo(void* record__p);         // sub_1410b23c0
    static SKD_METHOD bhkTriangleShape* Create_1410b1c80(); // sub_1410b1c80
    static SKD_METHOD Struct_1410b2530* Create_1410b24a0(); // sub_1410b24a0
    SKD_METHOD Struct_1410b2530* Construct_1410b2530(); // sub_1410b2530
};

static_assert(sizeof(bhkTriangleShape) == 0x28, "bhkTriangleShape layout");
static_assert(offsetof(bhkTriangleShape, _refCount) == 0x08, "bhkTriangleShape layout");
static_assert(offsetof(bhkTriangleShape, unk0C) == 0x0C, "bhkTriangleShape layout");
static_assert(offsetof(bhkTriangleShape, referencedObject) == 0x10, "bhkTriangleShape layout");
static_assert(offsetof(bhkTriangleShape, serializable) == 0x18, "bhkTriangleShape layout");
static_assert(offsetof(bhkTriangleShape, materialID) == 0x20, "bhkTriangleShape layout");
static_assert(offsetof(bhkTriangleShape, filterInfo) == 0x24, "bhkTriangleShape layout");
