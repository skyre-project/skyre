// bhkCompressedMeshShape -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkCompressedMeshShape/bhkCompressedMeshShape.cpp, src/shared/havok/bhkCompressedMeshShape/bhkCompressedMeshShape_p2.cpp;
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
struct bhkCompressedMeshShapeData;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct bhkSerializable;
struct bhkWorld;
struct hkReferencedObject;
struct hkpWorld;
struct bhkCompressedMeshShape;

struct bhkShape;  // classhdr: method type
struct bhkCompressedMeshShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkCompressedMeshShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkCompressedMeshShape* self);
    /* 002 */ void* (*GetRTTI)(bhkCompressedMeshShape* self);
    /* 003 */ NiNode* (*AsNode)(bhkCompressedMeshShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkCompressedMeshShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkCompressedMeshShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkCompressedMeshShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkCompressedMeshShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkCompressedMeshShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkCompressedMeshShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkCompressedMeshShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkCompressedMeshShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkCompressedMeshShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkCompressedMeshShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkCompressedMeshShape* self);
    /* 00F */ void* (*AsNiTriShape)(bhkCompressedMeshShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkCompressedMeshShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkCompressedMeshShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkCompressedMeshShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkCompressedMeshShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkCompressedMeshShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkCompressedMeshShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkCompressedMeshShape* self);
    /* 017 */ NiObject* (*CreateClone)(bhkCompressedMeshShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkCompressedMeshShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkCompressedMeshShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkCompressedMeshShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkCompressedMeshShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkCompressedMeshShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkCompressedMeshShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkCompressedMeshShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkCompressedMeshShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkCompressedMeshShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkCompressedMeshShape* self);
    /* 022 */ void* (*GetGroup)(bhkCompressedMeshShape* self);
    /* 023 */ void (*SetGroup)(bhkCompressedMeshShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkCompressedMeshShape* self);
    /* 025 */ void (*SetReferencedObject)(bhkCompressedMeshShape* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkCompressedMeshShape* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkCompressedMeshShape* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkCompressedMeshShape* self);
    /* 029 */ void (*MoveToWorld)(bhkCompressedMeshShape* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkCompressedMeshShape* self);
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
static_assert(sizeof(bhkCompressedMeshShape_vtbl) == 0x1B8, "bhkCompressedMeshShape vtable");

struct bhkCompressedMeshShape : public bhkShapeCollection {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkCompressedMeshShape();           // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410ac450
    virtual SKD_METHOD NiObject* CreateClone(void* cloning__p /* src: GUESS (medium) */) override; // slot 017  sub_1410a9430
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_1410a9040
    virtual SKD_METHOD void LinkObject(NiStream* stream /* src: GUESS (high) */) override; // slot 019  sub_1410a90e0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_1410a9160
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_1410a91a0
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_1410a9270
    virtual SKD_METHOD void KillCinfo(char releaseSerializable /* src: GUESS (high) */) override; // slot 02B  sub_1410aa110
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1410ac470
    virtual SKD_METHOD unsigned int LoadCInfo(NiStream* stream /* src: GUESS (medium) */) override; // slot 02D  sub_1410aa0a0
    virtual long long Init(char* shapeInfo) override;   // slot 02E  retail: sub_1410a9e80
    virtual SKD_METHOD long long CreateCinfo(bool* wasNull /* src: GUESS (high) */) override; // slot 02F  sub_1410a9d30
    virtual SKD_METHOD unsigned int CopyMembers(bhkShape* dst__p /* src: GUESS (medium) */, void* ctx /* src: GUESS (low) */) override; // slot 032  sub_1410a9ca0
    virtual __int64 CanShare(float* query /* src: GUESS (low) */) override; // slot 035  retail: sub_1410aa1d0
    virtual SKD_METHOD long long QSubMaterial(int id /* src: GUESS (medium) */) override; // slot 036  sub_1410aa1e0

    // flat union member was: const bhkCompressedMeshShape_vtbl* vtbl;      // classhdr: vtable access

    bhkCompressedMeshShapeData* data;         // 28  NiPointer<bhkCompressedMeshShapeData>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD __int64 RegisterStreamables_1410a9160(NiStream* stream); // sub_1410a9160
    SKD_METHOD void Init_1410a9e80(char* input /* src: GUESS (low) */);   // sub_1410a9e80
    SKD_METHOD bhkCompressedMeshShape* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1410abee0
    SKD_METHOD int WriteCountedArray(void* buf__p);     // sub_1410aae70
    static __declspec(noinline) bhkCompressedMeshShape* Create(); // sub_1410a9340
    static __declspec(noinline) bhkCompressedMeshShape* Create_1410aa340(); // sub_1410aa340
};

static_assert(sizeof(bhkCompressedMeshShape) == 0x30, "bhkCompressedMeshShape layout");
static_assert(offsetof(bhkCompressedMeshShape, _refCount) == 0x08, "bhkCompressedMeshShape layout");
static_assert(offsetof(bhkCompressedMeshShape, unk0C) == 0x0C, "bhkCompressedMeshShape layout");
static_assert(offsetof(bhkCompressedMeshShape, referencedObject) == 0x10, "bhkCompressedMeshShape layout");
static_assert(offsetof(bhkCompressedMeshShape, serializable) == 0x18, "bhkCompressedMeshShape layout");
static_assert(offsetof(bhkCompressedMeshShape, materialID) == 0x20, "bhkCompressedMeshShape layout");
static_assert(offsetof(bhkCompressedMeshShape, filterInfo) == 0x24, "bhkCompressedMeshShape layout");
static_assert(offsetof(bhkCompressedMeshShape, data) == 0x28, "bhkCompressedMeshShape layout");
