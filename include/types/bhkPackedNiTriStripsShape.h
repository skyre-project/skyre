// bhkPackedNiTriStripsShape -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkPackedNiTriStripsShape/bhkPackedNiTriStripsShape.cpp;
// keep it in step with the class file.
// REAL BASES: bhkShapeCollection at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkShapeCollection=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkShapeCollection.h"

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
struct bhkPackedNiTriStripsShape;

struct bhkShape;  // classhdr: method type
struct bhkPackedNiTriStripsShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkPackedNiTriStripsShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkPackedNiTriStripsShape* self);
    /* 002 */ void* (*GetRTTI)(bhkPackedNiTriStripsShape* self);
    /* 003 */ NiNode* (*AsNode)(bhkPackedNiTriStripsShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkPackedNiTriStripsShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkPackedNiTriStripsShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkPackedNiTriStripsShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkPackedNiTriStripsShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkPackedNiTriStripsShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkPackedNiTriStripsShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkPackedNiTriStripsShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkPackedNiTriStripsShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkPackedNiTriStripsShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkPackedNiTriStripsShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkPackedNiTriStripsShape* self);
    /* 00F */ void* (*AsNiTriShape)(bhkPackedNiTriStripsShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkPackedNiTriStripsShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkPackedNiTriStripsShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkPackedNiTriStripsShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkPackedNiTriStripsShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkPackedNiTriStripsShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkPackedNiTriStripsShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkPackedNiTriStripsShape* self);
    /* 017 */ NiObject* (*CreateClone)(bhkPackedNiTriStripsShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkPackedNiTriStripsShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkPackedNiTriStripsShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkPackedNiTriStripsShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkPackedNiTriStripsShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkPackedNiTriStripsShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkPackedNiTriStripsShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkPackedNiTriStripsShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkPackedNiTriStripsShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkPackedNiTriStripsShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkPackedNiTriStripsShape* self);
    /* 022 */ void* (*GetGroup)(bhkPackedNiTriStripsShape* self);
    /* 023 */ void (*SetGroup)(bhkPackedNiTriStripsShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkPackedNiTriStripsShape* self);
    /* 025 */ void (*SetReferencedObject)(bhkPackedNiTriStripsShape* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkPackedNiTriStripsShape* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkPackedNiTriStripsShape* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkPackedNiTriStripsShape* self);
    /* 029 */ void (*MoveToWorld)(bhkPackedNiTriStripsShape* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkPackedNiTriStripsShape* self);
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
    /* 036 */ void* QSubMaterial;  // src: LE_MAP
};
static_assert(sizeof(bhkPackedNiTriStripsShape_vtbl) == 0x1B8, "bhkPackedNiTriStripsShape vtable");

struct bhkPackedNiTriStripsShape : public bhkShapeCollection {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkPackedNiTriStripsShape();        // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14108c8c0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_14108bfb0
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_14108bbd0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_14108bc90
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_14108bd10
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  sub_14108bd50
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_14108be30
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_14108c500
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_14108c8d0
    virtual unsigned int LoadCInfo(NiStream* stream /* src: GUESS (medium) */) override; // slot 02D  retail: sub_14108c400
    virtual long long Init(char* shapeInfo) override;   // slot 02E  retail: sub_14108c260
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_14108c120
    virtual unsigned int CopyMembers(bhkShape* dest /* src: GUESS (medium) */, void* extra /* src: GUESS (low) */) override; // slot 032  retail: sub_14108c0c0
    virtual __int64 CanShare(float* query /* src: GUESS (low) */) override; // slot 035  retail: sub_14108c5f0
    virtual long long QSubMaterial(int id) override;    // slot 036  retail: sub_14108c600

    // flat union member was: const bhkPackedNiTriStripsShape_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Load(NiStream* streamArg /* src: GUESS (medium) */); // sub_14108bc90
    SKD_METHOD long long Reset(NiStream* extra /* src: GUESS (low) */); // sub_14108bd10
    SKD_METHOD long long DeletingDtor_14108be80(long long unusedArg /* src: GUESS (high) */); // sub_14108be80
    SKD_METHOD unsigned int ApplyScale(bhkShape* buf /* src: GUESS (low) */, void* params /* src: GUESS (low) */); // sub_14108c0c0
    SKD_METHOD __int64 GetOrCreateRecord(bool* outIsEmpty /* src: GUESS (medium) */); // sub_14108c120
    SKD_METHOD long long Init(void* cloning /* src: GUESS (low) */);  // sub_14108c260
    SKD_METHOD int LoadCInfo(char* owner__p /* src: GUESS (low) */);     // sub_14108c400
    SKD_METHOD unsigned KillCinfo(bool releaseSerializable /* src: GUESS (medium) */);           // sub_14108c500
    __declspec(noinline) bhkPackedNiTriStripsShape* DeletingDtor_14108c860(unsigned int flags /* src: GUESS (medium) */); // sub_14108c860
    SKD_METHOD void* CreateClone_14108bfb0(void* arg2__p); // sub_14108bfb0
    SKD_METHOD uint32_t QSubMaterial_14108c600(uint32_t materialKey /* src: GUESS (medium) */); // sub_14108c600
};

static_assert(sizeof(bhkPackedNiTriStripsShape) == 0x28, "bhkPackedNiTriStripsShape layout");
static_assert(offsetof(bhkPackedNiTriStripsShape, _refCount) == 0x08, "bhkPackedNiTriStripsShape layout");
static_assert(offsetof(bhkPackedNiTriStripsShape, unk0C) == 0x0C, "bhkPackedNiTriStripsShape layout");
static_assert(offsetof(bhkPackedNiTriStripsShape, referencedObject) == 0x10, "bhkPackedNiTriStripsShape layout");
static_assert(offsetof(bhkPackedNiTriStripsShape, serializable) == 0x18, "bhkPackedNiTriStripsShape layout");
static_assert(offsetof(bhkPackedNiTriStripsShape, materialID) == 0x20, "bhkPackedNiTriStripsShape layout");
static_assert(offsetof(bhkPackedNiTriStripsShape, filterInfo) == 0x24, "bhkPackedNiTriStripsShape layout");
