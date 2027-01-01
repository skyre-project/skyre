// bhkShape -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkShape/bhkShape.cpp, src/shared/havok/bhkShape/bhkShape_p2.cpp;
// keep it in step with the class file.
// REAL BASES: bhkSerializable at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkSerializable=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkSerializable.h"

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
struct bhkShape;

struct bhkShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkShape* self);
    /* 002 */ void* (*GetRTTI)(bhkShape* self);
    /* 003 */ NiNode* (*AsNode)(bhkShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkShape* self);
    /* 00F */ void* (*AsNiTriShape)(bhkShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkShape* self);
    /* 017 */ NiObject* (*CreateClone)(bhkShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkShape* self);
    /* 022 */ void* (*GetGroup)(bhkShape* self);
    /* 023 */ void (*SetGroup)(bhkShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkShape* self);
    /* 025 */ void (*SetReferencedObject)(bhkShape* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkShape* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkShape* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkShape* self);
    /* 029 */ void (*MoveToWorld)(bhkShape* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkShape* self);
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
static_assert(sizeof(bhkShape_vtbl) == 0x1B0, "bhkShape vtable");

struct bhkShape : public bhkSerializable {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkShape();                         // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1402fa140
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  sub_141082cf0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_141082d50
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_141082d60
    virtual SKD_METHOD void SaveBinary(NiStream* stream) override; // slot 01B  sub_141082d70
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_141082df0
    virtual void AdjustRefCount(char a2) override;      // slot 026  retail: sub_141082f90
    virtual SKD_METHOD unsigned int CopyMembers(bhkShape* dest /* src: GUESS (medium) */, void* extra /* src: GUESS (low) */); // slot 032  sub_141082e70
    virtual SKD_METHOD int CalcMass(char* ctx /* src: GUESS (low) */); // slot 033  sub_141082ea0
    virtual void FindShapeCollection();                 // slot 034  signature unknown
    virtual __int64 CanShare(float* point);             // slot 035  signature: slot_sigs.csv (sigunify)

    // flat union member was: const bhkShape_vtbl* vtbl;                    // classhdr: vtable access

    uint32_t materialID;                      // 20  MATERIAL_ID
    uint32_t filterInfo;                      // 24  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkShape* DeletingDtor_1402f9560(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1402f9560
    __declspec(noinline) void** DeletingDtor_141082e30(long long extra /* src: GUESS (low) */) noexcept; // sub_141082e30
    SKD_METHOD unsigned int func(int idx /* src: GUESS (medium) */); // sub_141082f40
    SKD_METHOD bool CanShare(char* other /* src: GUESS (low) */);        // sub_141082ee0
    SKD_METHOD unsigned long long GetCinfo(unsigned* outValue /* src: GUESS (high) */); // sub_141082fb0
};

static_assert(sizeof(bhkShape) == 0x28, "bhkShape layout");
static_assert(offsetof(bhkShape, _refCount) == 0x08, "bhkShape layout");
static_assert(offsetof(bhkShape, unk0C) == 0x0C, "bhkShape layout");
static_assert(offsetof(bhkShape, referencedObject) == 0x10, "bhkShape layout");
static_assert(offsetof(bhkShape, serializable) == 0x18, "bhkShape layout");
static_assert(offsetof(bhkShape, materialID) == 0x20, "bhkShape layout");
static_assert(offsetof(bhkShape, filterInfo) == 0x24, "bhkShape layout");
