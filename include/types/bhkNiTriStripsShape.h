// bhkNiTriStripsShape -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkNiTriStripsShape/bhkNiTriStripsShape.cpp, src/shared/havok/bhkNiTriStripsShape/bhkNiTriStripsShape_p2.cpp, src/shared/havok/bhkNiTriStripsShape/bhkNiTriStripsShape_p3.cpp;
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
struct bhkNiTriStripsShape;

struct BSStream;  // classhdr: method type
struct bhkNiTriStripsShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkNiTriStripsShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkNiTriStripsShape* self);
    /* 002 */ void* (*GetRTTI)(bhkNiTriStripsShape* self);
    /* 003 */ NiNode* (*AsNode)(bhkNiTriStripsShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkNiTriStripsShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkNiTriStripsShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkNiTriStripsShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkNiTriStripsShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkNiTriStripsShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkNiTriStripsShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkNiTriStripsShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkNiTriStripsShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkNiTriStripsShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkNiTriStripsShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkNiTriStripsShape* self);
    /* 00F */ void* (*AsNiTriShape)(bhkNiTriStripsShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkNiTriStripsShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkNiTriStripsShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkNiTriStripsShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkNiTriStripsShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkNiTriStripsShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkNiTriStripsShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkNiTriStripsShape* self);
    /* 017 */ NiObject* (*CreateClone)(bhkNiTriStripsShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkNiTriStripsShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkNiTriStripsShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkNiTriStripsShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkNiTriStripsShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkNiTriStripsShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkNiTriStripsShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkNiTriStripsShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkNiTriStripsShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkNiTriStripsShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkNiTriStripsShape* self);
    /* 022 */ void* (*GetGroup)(bhkNiTriStripsShape* self);
    /* 023 */ void (*SetGroup)(bhkNiTriStripsShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkNiTriStripsShape* self);
    /* 025 */ void (*SetReferencedObject)(bhkNiTriStripsShape* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkNiTriStripsShape* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkNiTriStripsShape* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkNiTriStripsShape* self);
    /* 029 */ void (*MoveToWorld)(bhkNiTriStripsShape* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkNiTriStripsShape* self);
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
static_assert(sizeof(bhkNiTriStripsShape_vtbl) == 0x1B8, "bhkNiTriStripsShape vtable");

struct bhkNiTriStripsShape : public bhkShapeCollection {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkNiTriStripsShape();              // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14108bbb0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_14108ac10
    virtual SKD_METHOD void LoadBinary(NiStream* niStream /* src: GUESS (high) */) override; // slot 018  sub_14108a470
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_14108a620
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_14108a6d0
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_14108a770
    virtual SKD_METHOD bool IsEqual(NiObject* other /* src: GUESS (medium) */) override; // slot 01C  sub_14108aa80
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_14108b1e0
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_14108bbc0
    virtual unsigned int LoadCInfo(NiStream* stream /* src: GUESS (medium) */) override; // slot 02D  retail: sub_14108afc0
    virtual long long Init(char* shapeInfo) override;   // slot 02E  retail: sub_14108aed0
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_14108ad80
    virtual unsigned int CopyMembers(bhkShape* dest /* src: GUESS (medium) */, void* extra /* src: GUESS (low) */) override; // slot 032  retail: sub_14108ad20
    virtual __int64 CanShare(float* query /* src: GUESS (low) */) override; // slot 035  retail: sub_14108b2d0
    virtual long long QSubMaterial(int id) override;    // slot 036  retail: sub_14108b2e0

    // flat union member was: const bhkNiTriStripsShape_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void LinkObject(BSStream* stream /* src: GUESS (low) */);           // sub_14108a620
    SKD_METHOD long long VisitSubShapes(NiStream* visitor /* src: GUESS (low) */); // sub_14108a6d0
    SKD_METHOD long long DeletingDtor_14108aae0(long long unusedArg /* src: GUESS (low) */); // sub_14108aae0
    SKD_METHOD void* Create(void* arg /* src: GUESS (low) */); // sub_14108ac10
    SKD_METHOD long long CopyMembers(bhkNiTriStripsShape* param2 /* src: GUESS (low) */, void* context /* src: GUESS (low) */);        // sub_14108ad20
    SKD_METHOD long long Init(void* arg /* src: GUESS (low) */);             // sub_14108aed0
    SKD_METHOD int SaveBinary_14108afc0(NiStream* stream /* src: GUESS (medium) */); // sub_14108afc0
    SKD_METHOD bhkNiTriStripsShape* DeletingDtor_14108bb50(unsigned int flags /* src: GUESS (high) */) noexcept; // sub_14108bb50
    SKD_METHOD bhkSerializable* GetOrCreateShapeData(bool* outCreated /* src: GUESS (medium) */); // sub_14108ad80
    SKD_METHOD void FreeSerializableData(char releaseArray /* src: GUESS (low) */); // sub_14108b1e0
    SKD_METHOD bhkNiTriStripsShape* Construct(char* src /* src: GUESS (medium) */);           // sub_141083d50
    SKD_METHOD unsigned int QSubMaterial_14108b2e0(unsigned int index); // sub_14108b2e0
    static SKD_METHOD bhkNiTriStripsShape* Create_14108ab20(); // sub_14108ab20
    static __declspec(noinline) bhkNiTriStripsShape* Create_14108b670(); // sub_14108b670
    SKD_METHOD long long CopyCinfo(unsigned int* dst /* src: GUESS (low) */); // sub_14108b610
};

static_assert(sizeof(bhkNiTriStripsShape) == 0x28, "bhkNiTriStripsShape layout");
static_assert(offsetof(bhkNiTriStripsShape, _refCount) == 0x08, "bhkNiTriStripsShape layout");
static_assert(offsetof(bhkNiTriStripsShape, unk0C) == 0x0C, "bhkNiTriStripsShape layout");
static_assert(offsetof(bhkNiTriStripsShape, referencedObject) == 0x10, "bhkNiTriStripsShape layout");
static_assert(offsetof(bhkNiTriStripsShape, serializable) == 0x18, "bhkNiTriStripsShape layout");
static_assert(offsetof(bhkNiTriStripsShape, materialID) == 0x20, "bhkNiTriStripsShape layout");
static_assert(offsetof(bhkNiTriStripsShape, filterInfo) == 0x24, "bhkNiTriStripsShape layout");
