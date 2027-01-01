// bhkListShape -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkListShape/bhkListShape.cpp, src/shared/havok/bhkListShape/bhkListShape_p2.cpp, src/shared/havok/bhkListShape/bhkListShape_p3.cpp;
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
struct bhkListShape;

struct bhkRefObject;  // classhdr: method type
struct bhkListShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkListShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkListShape* self);
    /* 002 */ void* (*GetRTTI)(bhkListShape* self);
    /* 003 */ NiNode* (*AsNode)(bhkListShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkListShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkListShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkListShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkListShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkListShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkListShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkListShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkListShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkListShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkListShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkListShape* self);
    /* 00F */ void* (*AsNiTriShape)(bhkListShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkListShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkListShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkListShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkListShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkListShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkListShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkListShape* self);
    /* 017 */ NiObject* (*CreateClone)(bhkListShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkListShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkListShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkListShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkListShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkListShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkListShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkListShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkListShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkListShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkListShape* self);
    /* 022 */ void* (*GetGroup)(bhkListShape* self);
    /* 023 */ void (*SetGroup)(bhkListShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkListShape* self);
    /* 025 */ void (*SetReferencedObject)(bhkListShape* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkListShape* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkListShape* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkListShape* self);
    /* 029 */ void (*MoveToWorld)(bhkListShape* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkListShape* self);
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
static_assert(sizeof(bhkListShape_vtbl) == 0x1B8, "bhkListShape vtable");

struct Struct_1410b5490;  // classhdr: method type
struct bhkListShape : public bhkShapeCollection {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkListShape();                     // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14106a2a0
    virtual SKD_METHOD NiObject* CreateClone(void* cloning /* src: GUESS (high) */) override; // slot 017  sub_1410b4b00
    virtual void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  retail: sub_1410b44e0
    virtual SKD_METHOD void LinkObject(NiStream* stream /* src: GUESS (high) */) override; // slot 019  sub_1410b4580
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_1410b4730
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_1410b47c0
    virtual SKD_METHOD void AdjustRefCount(char increment__p /* src: GUESS (high) */) override; // slot 026  sub_1410b55f0
    virtual SKD_METHOD void KillCinfo(char freeArrays /* src: GUESS (medium) */) override; // slot 02B  sub_1410b4d10
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_14106a710
    virtual SKD_METHOD unsigned int LoadCInfo(NiStream* a2) override; // slot 02D  sub_1410b4ff0
    virtual long long Init(char* shapeInfo) override;   // slot 02E  retail: sub_1410b4e40
    virtual SKD_METHOD long long CreateCinfo(bool* wasNull /* src: GUESS (high) */) override; // slot 02F  sub_1410b4c20
    virtual unsigned int CopyMembers(bhkShape* dest /* src: GUESS (medium) */, void* extra /* src: GUESS (low) */) override; // slot 032  retail: sub_1410b5190
    virtual SKD_METHOD __int64 CanShare(float* point /* src: GUESS (medium) */) override; // slot 035  sub_1410b5250
    virtual long long QSubMaterial(int id) override;    // slot 036  retail: sub_1410b5310

    // flat union member was: const bhkListShape_vtbl* vtbl;                // classhdr: vtable access

    uint8_t hasContainerChild;                // 28  std::uint8_t  // src: GUESS (confidence: medium) (cached from whether a child shape has a container, set on link and init)
    unsigned char _pad_29[0x7];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) bhkRefObject* Construct(void* initArg /* src: GUESS (low) */);           // sub_141068c80
    SKD_METHOD bhkListShape* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_141069ad0
    SKD_METHOD long long LoadBinary_1410b44e0(NiStream* stream /* src: GUESS (high) */); // sub_1410b44e0
    SKD_METHOD long long RegisterStreamables_1410b4730(NiStream* stream /* src: GUESS (high) */); // sub_1410b4730
    __declspec(noinline) long long SaveBinary_1410b47c0(NiStream* stream); // sub_1410b47c0
    __declspec(noinline) void* ScalarDeletingDtor(long long unused /* src: GUESS (low) */); // sub_1410b4ac0
    SKD_METHOD void Init_1410b4e40(char* ctorArgs /* src: GUESS (low) */);   // sub_1410b4e40
    SKD_METHOD void CopyMembers(bhkListShape* otherList /* src: GUESS (low) */, void* cloneContext /* src: GUESS (low) */);      // sub_1410b5190
    SKD_METHOD unsigned int QSubMaterial(unsigned int index /* src: GUESS (medium) */);     // sub_1410b5310
    SKD_METHOD unsigned int ReleaseChildren();          // sub_1410b53c0
    static SKD_METHOD void* Create();                   // sub_1410b49d0
    SKD_METHOD void BuildChildArrays(Struct_1410b5490* out /* src: GUESS (medium) */); // sub_1410b5490
    static __declspec(noinline) bhkListShape* Create_1410b5730() throw(...); // sub_1410b5730
};

static_assert(sizeof(bhkListShape) == 0x30, "bhkListShape layout");
static_assert(offsetof(bhkListShape, _refCount) == 0x08, "bhkListShape layout");
static_assert(offsetof(bhkListShape, unk0C) == 0x0C, "bhkListShape layout");
static_assert(offsetof(bhkListShape, referencedObject) == 0x10, "bhkListShape layout");
static_assert(offsetof(bhkListShape, serializable) == 0x18, "bhkListShape layout");
static_assert(offsetof(bhkListShape, materialID) == 0x20, "bhkListShape layout");
static_assert(offsetof(bhkListShape, filterInfo) == 0x24, "bhkListShape layout");
static_assert(offsetof(bhkListShape, hasContainerChild) == 0x28, "bhkListShape layout");
