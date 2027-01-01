// bhkConvexSweepShape -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkConvexSweepShape.cpp;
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
struct bhkConvexSweepShape;

struct bhkConvexSweepShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkConvexSweepShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkConvexSweepShape* self);
    /* 002 */ void* (*GetRTTI)(bhkConvexSweepShape* self);
    /* 003 */ NiNode* (*AsNode)(bhkConvexSweepShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkConvexSweepShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkConvexSweepShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkConvexSweepShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkConvexSweepShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkConvexSweepShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkConvexSweepShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkConvexSweepShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkConvexSweepShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkConvexSweepShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkConvexSweepShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkConvexSweepShape* self);
    /* 00F */ void* (*AsNiTriShape)(bhkConvexSweepShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkConvexSweepShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkConvexSweepShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkConvexSweepShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkConvexSweepShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkConvexSweepShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkConvexSweepShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkConvexSweepShape* self);
    /* 017 */ NiObject* (*CreateClone)(bhkConvexSweepShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkConvexSweepShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkConvexSweepShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkConvexSweepShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkConvexSweepShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkConvexSweepShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkConvexSweepShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkConvexSweepShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkConvexSweepShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkConvexSweepShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkConvexSweepShape* self);
    /* 022 */ void* (*GetGroup)(bhkConvexSweepShape* self);
    /* 023 */ void (*SetGroup)(bhkConvexSweepShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkConvexSweepShape* self);
    /* 025 */ void (*SetReferencedObject)(bhkConvexSweepShape* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkConvexSweepShape* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkConvexSweepShape* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkConvexSweepShape* self);
    /* 029 */ void (*MoveToWorld)(bhkConvexSweepShape* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkConvexSweepShape* self);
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
static_assert(sizeof(bhkConvexSweepShape_vtbl) == 0x1B0, "bhkConvexSweepShape vtable");

struct bhkConvexSweepShape : public bhkConvexShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkConvexSweepShape();              // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410ac930
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_1410ac480
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_1410ac4d0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_1410ac4e0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_1410ac4f0
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_1410ac500
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_1410ac720
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1410ac940
    virtual long long Init(char* shapeInfo) override;   // slot 02E  retail: sub_1410ac7d0
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_1410ac640

    // flat union member was: const bhkConvexSweepShape_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** Construct_1410ac510() noexcept;            // sub_1410ac510
    SKD_METHOD void* GetOrCreateSerializable(bool* wasNull /* src: GUESS (high) */); // sub_1410ac640
    SKD_METHOD void KillCinfo(bool freeRecord /* src: GUESS (high) */);                 // sub_1410ac720
    SKD_METHOD bhkConvexSweepShape* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;       // sub_1410ac8d0
    static __declspec(noinline) bhkConvexSweepShape* Create_1410ac550(); // sub_1410ac550
};

static_assert(sizeof(bhkConvexSweepShape) == 0x28, "bhkConvexSweepShape layout");
static_assert(offsetof(bhkConvexSweepShape, _refCount) == 0x08, "bhkConvexSweepShape layout");
static_assert(offsetof(bhkConvexSweepShape, unk0C) == 0x0C, "bhkConvexSweepShape layout");
static_assert(offsetof(bhkConvexSweepShape, referencedObject) == 0x10, "bhkConvexSweepShape layout");
static_assert(offsetof(bhkConvexSweepShape, serializable) == 0x18, "bhkConvexSweepShape layout");
static_assert(offsetof(bhkConvexSweepShape, materialID) == 0x20, "bhkConvexSweepShape layout");
static_assert(offsetof(bhkConvexSweepShape, filterInfo) == 0x24, "bhkConvexSweepShape layout");
