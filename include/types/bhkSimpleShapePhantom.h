// bhkSimpleShapePhantom -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkSimpleShapePhantom/bhkSimpleShapePhantom.cpp, src/shared/havok/bhkSimpleShapePhantom/bhkSimpleShapePhantom_p2.cpp;
// keep it in step with the class file.
// REAL BASES: bhkShapePhantom at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkShapePhantom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkShapePhantom.h"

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
struct bhkSimpleShapePhantom;

struct hkpFixedBufferCdPointCollector;  // classhdr: method type
struct bhkSimpleShapePhantom_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkSimpleShapePhantom* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkSimpleShapePhantom* self);
    /* 002 */ void* (*GetRTTI)(bhkSimpleShapePhantom* self);
    /* 003 */ NiNode* (*AsNode)(bhkSimpleShapePhantom* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkSimpleShapePhantom* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkSimpleShapePhantom* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkSimpleShapePhantom* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkSimpleShapePhantom* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkSimpleShapePhantom* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkSimpleShapePhantom* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkSimpleShapePhantom* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkSimpleShapePhantom* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkSimpleShapePhantom* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkSimpleShapePhantom* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkSimpleShapePhantom* self);
    /* 00F */ void* (*AsNiTriShape)(bhkSimpleShapePhantom* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkSimpleShapePhantom* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkSimpleShapePhantom* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkSimpleShapePhantom* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkSimpleShapePhantom* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkSimpleShapePhantom* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkSimpleShapePhantom* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkSimpleShapePhantom* self);
    /* 017 */ NiObject* (*CreateClone)(bhkSimpleShapePhantom* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkSimpleShapePhantom* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkSimpleShapePhantom* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkSimpleShapePhantom* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkSimpleShapePhantom* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkSimpleShapePhantom* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkSimpleShapePhantom* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkSimpleShapePhantom* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkSimpleShapePhantom* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkSimpleShapePhantom* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkSimpleShapePhantom* self);
    /* 022 */ void* (*GetGroup)(bhkSimpleShapePhantom* self);
    /* 023 */ void (*SetGroup)(bhkSimpleShapePhantom* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkSimpleShapePhantom* self);
    /* 025 */ void (*SetReferencedObject)(bhkSimpleShapePhantom* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkSimpleShapePhantom* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkSimpleShapePhantom* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkSimpleShapePhantom* self);
    /* 029 */ void (*MoveToWorld)(bhkSimpleShapePhantom* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkSimpleShapePhantom* self);
    /* 02B */ void* KillCinfo;  // src: LE_MAP
    /* 02C */ void* QCinfoSize;  // src: LE_MAP
    /* 02D */ void* LoadCInfo;  // src: LE_MAP
    /* 02E */ void* Init;  // src: LE_MAP
    /* 02F */ void* CreateCinfo;  // src: LE_MAP
    /* 030 */ void* Kill;  // src: LE_MAP
    /* 031 */ void* PostInit;  // src: LE_MAP
    /* 032 */ void* ForceAdd;  // src: LE_MAP
};
static_assert(sizeof(bhkSimpleShapePhantom_vtbl) == 0x198, "bhkSimpleShapePhantom vtable");

struct bhkWorldObject;  // classhdr: method type
struct bhkSimpleShapePhantom : public bhkShapePhantom {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkSimpleShapePhantom();            // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1402fa160
    virtual __declspec(noinline) NiObject* CreateClone(void* setupArg__p /* src: GUESS (low) */) override; // slot 017  sub_141087940
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_1410881a0
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_141087cc0
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1402fb850
    virtual unsigned int LoadCInfo(NiStream* stream /* src: GUESS (medium) */) override; // slot 02D  retail: sub_141087f20
    virtual long long Init(char* shapeInfo) override;   // slot 02E  retail: sub_141087dc0
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_141087ba0

    // flat union member was: const bhkSimpleShapePhantom_vtbl* vtbl;       // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkSimpleShapePhantom* DeletingDtor(unsigned int flag);       // sub_1402f95e0
    SKD_METHOD void Destruct();                         // sub_141087820
    SKD_METHOD bhkSerializable* GetOrCreateSerializable(bool* wasNull /* src: GUESS (medium) */); // sub_141087ba0
    SKD_METHOD void ReleaseSerializable(char freeData /* src: GUESS (medium) */); // sub_141087cc0
    SKD_METHOD void Init(unsigned int* xform /* src: GUESS (medium) */);          // sub_141087dc0
    SKD_METHOD uint32_t LoadBinary_141087f20(NiStream* stream /* src: GUESS (high) */); // sub_141087f20
    SKD_METHOD void GetFixedClosestPoints(hkpFixedBufferCdPointCollector* query /* src: GUESS (low) */); // sub_141087a50
    static SKD_METHOD bhkSimpleShapePhantom* Create_141087860(); // sub_141087860
    static __declspec(noinline) bhkWorldObject* Create_141088200(); // sub_141088200
};

static_assert(sizeof(bhkSimpleShapePhantom) == 0x30, "bhkSimpleShapePhantom layout");
static_assert(offsetof(bhkSimpleShapePhantom, _refCount) == 0x08, "bhkSimpleShapePhantom layout");
static_assert(offsetof(bhkSimpleShapePhantom, unk0C) == 0x0C, "bhkSimpleShapePhantom layout");
static_assert(offsetof(bhkSimpleShapePhantom, referencedObject) == 0x10, "bhkSimpleShapePhantom layout");
static_assert(offsetof(bhkSimpleShapePhantom, serializable) == 0x18, "bhkSimpleShapePhantom layout");
static_assert(offsetof(bhkSimpleShapePhantom, world) == 0x20, "bhkSimpleShapePhantom layout");
static_assert(offsetof(bhkSimpleShapePhantom, phantomFlags) == 0x28, "bhkSimpleShapePhantom layout");
