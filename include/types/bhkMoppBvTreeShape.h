// bhkMoppBvTreeShape -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkMoppBvTreeShape/bhkMoppBvTreeShape.cpp, src/shared/havok/bhkMoppBvTreeShape/bhkMoppBvTreeShape_p2.cpp;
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
struct bhkMoppBvTreeShape;

struct BSStream;  // classhdr: method type
struct bhkMoppBvTreeShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkMoppBvTreeShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkMoppBvTreeShape* self);
    /* 002 */ void* (*GetRTTI)(bhkMoppBvTreeShape* self);
    /* 003 */ NiNode* (*AsNode)(bhkMoppBvTreeShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkMoppBvTreeShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkMoppBvTreeShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkMoppBvTreeShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkMoppBvTreeShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkMoppBvTreeShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkMoppBvTreeShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkMoppBvTreeShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkMoppBvTreeShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkMoppBvTreeShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkMoppBvTreeShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkMoppBvTreeShape* self);
    /* 00F */ void* (*AsNiTriShape)(bhkMoppBvTreeShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkMoppBvTreeShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkMoppBvTreeShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkMoppBvTreeShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkMoppBvTreeShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkMoppBvTreeShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkMoppBvTreeShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkMoppBvTreeShape* self);
    /* 017 */ NiObject* (*CreateClone)(bhkMoppBvTreeShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkMoppBvTreeShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkMoppBvTreeShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkMoppBvTreeShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkMoppBvTreeShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkMoppBvTreeShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkMoppBvTreeShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkMoppBvTreeShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkMoppBvTreeShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkMoppBvTreeShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkMoppBvTreeShape* self);
    /* 022 */ void* (*GetGroup)(bhkMoppBvTreeShape* self);
    /* 023 */ void (*SetGroup)(bhkMoppBvTreeShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkMoppBvTreeShape* self);
    /* 025 */ void (*SetReferencedObject)(bhkMoppBvTreeShape* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkMoppBvTreeShape* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkMoppBvTreeShape* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkMoppBvTreeShape* self);
    /* 029 */ void (*MoveToWorld)(bhkMoppBvTreeShape* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkMoppBvTreeShape* self);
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
static_assert(sizeof(bhkMoppBvTreeShape_vtbl) == 0x1B0, "bhkMoppBvTreeShape vtable");

struct bhkMoppBvTreeShape : public bhkBvTreeShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkMoppBvTreeShape();               // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410b35a0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_1410b29e0
    virtual void LoadBinary(NiStream* arg /* src: GUESS (low) */) override; // slot 018  retail: sub_1410b2610
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_1410b2670
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_1410b26e0
    virtual void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  retail: sub_1410b26f0
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_1410b2cb0
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1410b35b0
    virtual unsigned int LoadCInfo(NiStream* stream /* src: GUESS (medium) */) override; // slot 02D  retail: sub_1410b2f90
    virtual long long Init(char* shapeInfo) override;   // slot 02E  retail: sub_1410b2d60
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_1410b2b60
    virtual void PostInit(char* src) override;          // slot 031  retail: sub_1410b31c0
    virtual unsigned int CopyMembers(bhkShape* dest /* src: GUESS (medium) */, void* extra /* src: GUESS (low) */) override; // slot 032  retail: sub_1410b2af0

    // flat union member was: const bhkMoppBvTreeShape_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long LoadBinary(BSStream* input /* src: GUESS (low) */); // sub_1410b2610
    SKD_METHOD void LinkObject(BSStream* param2 /* src: GUESS (low) */);             // sub_1410b2670
    SKD_METHOD void LoadWithEndianSwap(NiStream* ctx /* src: GUESS (low) */); // sub_1410b26f0
    __declspec(noinline) void* DeletingDtor_1410b29a0(long long flags /* src: GUESS (medium) */); // sub_1410b29a0
    SKD_METHOD void* CreateAndAttach(void* extra /* src: GUESS (low) */); // sub_1410b29e0
    SKD_METHOD long long CopyMembers(bhkMoppBvTreeShape* destShape /* src: GUESS (low) */, char* other /* src: GUESS (medium) */);     // sub_1410b2af0
    SKD_METHOD bhkSerializable* GetOrCreateMoppInfo(bool* isNewInfo /* src: GUESS (medium) */); // sub_1410b2b60
    __declspec(noinline) void KillCinfo(bool freeBlock /* src: GUESS (high) */);         // sub_1410b2cb0
    SKD_METHOD long long Init(void* input /* src: GUESS (medium) */);           // sub_1410b2d60
    SKD_METHOD int LoadCInfo_1410b2f90(NiStream* stream /* src: GUESS (high) */);  // sub_1410b2f90
    __declspec(noinline) void PostInit(bhkMoppBvTreeShape* self /* src: GUESS (medium) */);           // sub_1410b31c0
    __declspec(noinline) bhkMoppBvTreeShape* DeletingDtor_1410b34b0(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept; // sub_1410b34b0
    SKD_METHOD bhkMoppBvTreeShape* Construct(void* sourceData /* src: GUESS (medium) */, char buildFlag /* src: GUESS (medium) */);           // sub_1410b2870
    SKD_METHOD void Init_1410b30e0(void* ctx__p, bool flag /* src: GUESS (low) */); // sub_1410b30e0
    __declspec(noinline) void Destruct_1402b4e20();               // sub_1402b4e20
    static __declspec(noinline) bhkMoppBvTreeShape* Create();     // sub_1410b2780
    static __declspec(noinline) bhkMoppBvTreeShape* Create_1410b32d0(); // sub_1410b32d0
};

static_assert(sizeof(bhkMoppBvTreeShape) == 0x28, "bhkMoppBvTreeShape layout");
static_assert(offsetof(bhkMoppBvTreeShape, _refCount) == 0x08, "bhkMoppBvTreeShape layout");
static_assert(offsetof(bhkMoppBvTreeShape, unk0C) == 0x0C, "bhkMoppBvTreeShape layout");
static_assert(offsetof(bhkMoppBvTreeShape, referencedObject) == 0x10, "bhkMoppBvTreeShape layout");
static_assert(offsetof(bhkMoppBvTreeShape, serializable) == 0x18, "bhkMoppBvTreeShape layout");
static_assert(offsetof(bhkMoppBvTreeShape, materialID) == 0x20, "bhkMoppBvTreeShape layout");
static_assert(offsetof(bhkMoppBvTreeShape, filterInfo) == 0x24, "bhkMoppBvTreeShape layout");
