// bhkConvexVerticesShape -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkConvexVerticesShape/bhkConvexVerticesShape.cpp, src/shared/havok/bhkConvexVerticesShape/bhkConvexVerticesShape_p2.cpp;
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
struct bhkConvexVerticesShape;

struct bhkConvexVerticesShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkConvexVerticesShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkConvexVerticesShape* self);
    /* 002 */ void* (*GetRTTI)(bhkConvexVerticesShape* self);
    /* 003 */ NiNode* (*AsNode)(bhkConvexVerticesShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkConvexVerticesShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkConvexVerticesShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkConvexVerticesShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkConvexVerticesShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkConvexVerticesShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkConvexVerticesShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkConvexVerticesShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkConvexVerticesShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkConvexVerticesShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkConvexVerticesShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkConvexVerticesShape* self);
    /* 00F */ void* (*AsNiTriShape)(bhkConvexVerticesShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkConvexVerticesShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkConvexVerticesShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkConvexVerticesShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkConvexVerticesShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkConvexVerticesShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkConvexVerticesShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkConvexVerticesShape* self);
    /* 017 */ NiObject* (*CreateClone)(bhkConvexVerticesShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkConvexVerticesShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkConvexVerticesShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkConvexVerticesShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkConvexVerticesShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkConvexVerticesShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkConvexVerticesShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkConvexVerticesShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkConvexVerticesShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkConvexVerticesShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkConvexVerticesShape* self);
    /* 022 */ void* (*GetGroup)(bhkConvexVerticesShape* self);
    /* 023 */ void (*SetGroup)(bhkConvexVerticesShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkConvexVerticesShape* self);
    /* 025 */ void (*SetReferencedObject)(bhkConvexVerticesShape* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkConvexVerticesShape* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkConvexVerticesShape* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkConvexVerticesShape* self);
    /* 029 */ void (*MoveToWorld)(bhkConvexVerticesShape* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkConvexVerticesShape* self);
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
static_assert(sizeof(bhkConvexVerticesShape_vtbl) == 0x1B0, "bhkConvexVerticesShape vtable");

struct bhkConvexVerticesShape : public bhkConvexShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkConvexVerticesShape();           // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410af740
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_1410ae330
    virtual SKD_METHOD void LoadBinary(NiStream* ctx__p /* src: GUESS (low) */) override; // slot 018  sub_1410ae8c0
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (low) */) override; // slot 01B  sub_1410ae9a0
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_1410ae640
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1410af750
    virtual unsigned int LoadCInfo(NiStream* stream /* src: GUESS (medium) */) override; // slot 02D  retail: sub_1410ae7f0
    virtual long long Init(char* shapeInfo) override;   // slot 02E  retail: sub_1410ae700
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_1410ae460
    virtual unsigned int CopyMembers(bhkShape* dest /* src: GUESS (medium) */, void* extra /* src: GUESS (low) */) override; // slot 032  retail: sub_1410ae400

    // flat union member was: const bhkConvexVerticesShape_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_1410ae250
    __declspec(noinline) void* Clone(void* cloning /* src: GUESS (low) */); // sub_1410ae330
    SKD_METHOD void CopyMembers_1410ae400(bhkConvexVerticesShape* context /* src: GUESS (low) */, void* target /* src: GUESS (low) */);   // sub_1410ae400
    SKD_METHOD void* GetCachedGeometry(bool* created /* src: GUESS (high) */); // sub_1410ae460
    SKD_METHOD void ReleaseSerializedData(char release /* src: GUESS (medium) */); // sub_1410ae640
    SKD_METHOD __int64 InitFromGeometryCache(char* geomCache /* src: GUESS (low) */); // sub_1410ae700
    SKD_METHOD int Load(NiStream* stream /* src: GUESS (medium) */); // sub_1410ae7f0
    SKD_METHOD bhkConvexVerticesShape* Construct_1410af580(); // sub_1410af580
    SKD_METHOD bhkConvexVerticesShape* DeletingDtor(int flags /* src: GUESS (high) */) noexcept;       // sub_1410af6e0
    SKD_METHOD bhkConvexVerticesShape* Construct_1410af440(char* shapeInfo /* src: GUESS (medium) */); // sub_1410af440
    static __declspec(noinline) bhkConvexVerticesShape* Create(); // sub_1410ae290
    static __declspec(noinline) bhkConvexVerticesShape* Create_1410af300(); // sub_1410af300
};

static_assert(sizeof(bhkConvexVerticesShape) == 0x28, "bhkConvexVerticesShape layout");
static_assert(offsetof(bhkConvexVerticesShape, _refCount) == 0x08, "bhkConvexVerticesShape layout");
static_assert(offsetof(bhkConvexVerticesShape, unk0C) == 0x0C, "bhkConvexVerticesShape layout");
static_assert(offsetof(bhkConvexVerticesShape, referencedObject) == 0x10, "bhkConvexVerticesShape layout");
static_assert(offsetof(bhkConvexVerticesShape, serializable) == 0x18, "bhkConvexVerticesShape layout");
static_assert(offsetof(bhkConvexVerticesShape, materialID) == 0x20, "bhkConvexVerticesShape layout");
static_assert(offsetof(bhkConvexVerticesShape, filterInfo) == 0x24, "bhkConvexVerticesShape layout");
