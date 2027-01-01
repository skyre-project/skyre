// bhkCylinderShape -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkCylinderShape/bhkCylinderShape.cpp, src/shared/havok/bhkCylinderShape/bhkCylinderShape_p2.cpp;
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
struct bhkCylinderShape;

struct bhkShape;  // classhdr: method type
struct BSStream;  // classhdr: method type
struct bhkCylinderShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkCylinderShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkCylinderShape* self);
    /* 002 */ void* (*GetRTTI)(bhkCylinderShape* self);
    /* 003 */ NiNode* (*AsNode)(bhkCylinderShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkCylinderShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkCylinderShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkCylinderShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkCylinderShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkCylinderShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkCylinderShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkCylinderShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkCylinderShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkCylinderShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkCylinderShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkCylinderShape* self);
    /* 00F */ void* (*AsNiTriShape)(bhkCylinderShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkCylinderShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkCylinderShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkCylinderShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkCylinderShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkCylinderShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkCylinderShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkCylinderShape* self);
    /* 017 */ NiObject* (*CreateClone)(bhkCylinderShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkCylinderShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkCylinderShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkCylinderShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkCylinderShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkCylinderShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkCylinderShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkCylinderShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkCylinderShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkCylinderShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkCylinderShape* self);
    /* 022 */ void* (*GetGroup)(bhkCylinderShape* self);
    /* 023 */ void (*SetGroup)(bhkCylinderShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkCylinderShape* self);
    /* 025 */ void (*SetReferencedObject)(bhkCylinderShape* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkCylinderShape* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkCylinderShape* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkCylinderShape* self);
    /* 029 */ void (*MoveToWorld)(bhkCylinderShape* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkCylinderShape* self);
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
static_assert(sizeof(bhkCylinderShape_vtbl) == 0x1B0, "bhkCylinderShape vtable");

struct bhkCylinderShape : public bhkConvexShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkCylinderShape();                 // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410b0600
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_1410af870
    virtual void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  retail: sub_1410afcc0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_1410afda0
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_1410afad0
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1410b0610
    virtual long long Init(char* shapeInfo) override;   // slot 02E  retail: sub_1410afb80
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_1410af9d0
    virtual unsigned int CopyMembers(bhkShape* dest /* src: GUESS (medium) */, void* extra /* src: GUESS (low) */) override; // slot 032  retail: sub_1410af940

    // flat union member was: const bhkCylinderShape_vtbl* vtbl;            // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** DeletingDtor_1410af790(long long unusedArg /* src: GUESS (low) */) noexcept; // sub_1410af790
    __declspec(noinline) void* CreateAndRegisterObject(void* payload /* src: GUESS (low) */); // sub_1410af870
    SKD_METHOD __int64 GetScaledShapeData(bhkShape* extra /* src: GUESS (low) */, void* instance /* src: GUESS (low) */); // sub_1410af940
    SKD_METHOD __int64 GetOrCreateShapeInfo(bool* wasCreated /* src: GUESS (medium) */); // sub_1410af9d0
    SKD_METHOD void KillCinfo(bool enable /* src: GUESS (low) */);               // sub_1410afad0
    SKD_METHOD int Init(float* shapeData /* src: GUESS (low) */); // sub_1410afb80
    SKD_METHOD void LoadBinary(BSStream* buffer /* src: GUESS (medium) */);    // sub_1410afcc0
    SKD_METHOD void SaveBinary_1410afda0(NiStream* stream /* src: GUESS (low) */); // sub_1410afda0
    SKD_METHOD bhkCylinderShape* DeletingDtor_1410b05a0(unsigned int flags) noexcept; // sub_1410b05a0
    SKD_METHOD void Init(void* dataA /* src: GUESS (low) */, void* dataB /* src: GUESS (low) */, float scale /* src: GUESS (low) */);           // sub_1410b0020
    SKD_METHOD bhkCylinderShape* Construct();           // sub_1410b04e0
    static __declspec(noinline) bhkCylinderShape* Create_1410af7d0(); // sub_1410af7d0
    static __declspec(noinline) bhkCylinderShape* Create_1410b0450(); // sub_1410b0450
};

static_assert(sizeof(bhkCylinderShape) == 0x28, "bhkCylinderShape layout");
static_assert(offsetof(bhkCylinderShape, _refCount) == 0x08, "bhkCylinderShape layout");
static_assert(offsetof(bhkCylinderShape, unk0C) == 0x0C, "bhkCylinderShape layout");
static_assert(offsetof(bhkCylinderShape, referencedObject) == 0x10, "bhkCylinderShape layout");
static_assert(offsetof(bhkCylinderShape, serializable) == 0x18, "bhkCylinderShape layout");
static_assert(offsetof(bhkCylinderShape, materialID) == 0x20, "bhkCylinderShape layout");
static_assert(offsetof(bhkCylinderShape, filterInfo) == 0x24, "bhkCylinderShape layout");
