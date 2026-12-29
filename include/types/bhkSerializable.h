// bhkSerializable -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkSerializable/bhkSerializable.cpp, src/shared/havok/bhkSerializable/bhkSerializable_p2.cpp, src/shared/havok/bhkSerializable/bhkSerializable_p3.cpp;
// keep it in step with the class file.
// REAL BASES: bhkRefObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkRefObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkRefObject.h"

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
struct bhkWorld;
struct hkReferencedObject;
struct hkpWorld;
struct bhkSerializable;

struct bhkRefObject;  // classhdr: method type
struct bhkSerializable_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkSerializable* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkSerializable* self);
    /* 002 */ void* (*GetRTTI)(bhkSerializable* self);
    /* 003 */ NiNode* (*AsNode)(bhkSerializable* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkSerializable* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkSerializable* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkSerializable* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkSerializable* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkSerializable* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkSerializable* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkSerializable* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkSerializable* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkSerializable* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkSerializable* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkSerializable* self);
    /* 00F */ void* (*AsNiTriShape)(bhkSerializable* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkSerializable* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkSerializable* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkSerializable* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkSerializable* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkSerializable* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkSerializable* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkSerializable* self);
    /* 017 */ NiObject* (*CreateClone)(bhkSerializable* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkSerializable* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkSerializable* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkSerializable* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkSerializable* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkSerializable* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkSerializable* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkSerializable* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkSerializable* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkSerializable* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkSerializable* self);
    /* 022 */ void* (*GetGroup)(bhkSerializable* self);
    /* 023 */ void (*SetGroup)(bhkSerializable* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkSerializable* self);
    /* 025 */ void (*SetReferencedObject)(bhkSerializable* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkSerializable* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkSerializable* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkSerializable* self);
    /* 029 */ void (*MoveToWorld)(bhkSerializable* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkSerializable* self);
    /* 02B */ void* KillCinfo;  // src: LE_MAP
    /* 02C */ void* QCinfoSize;  // src: LE_MAP
    /* 02D */ void* LoadCInfo;  // src: LE_MAP
    /* 02E */ void* Init;  // src: LE_MAP
    /* 02F */ void* CreateCinfo;  // src: LE_MAP
    /* 030 */ void* Kill;  // src: LE_MAP
    /* 031 */ void* PostInit;  // src: LE_MAP
};
static_assert(sizeof(bhkSerializable_vtbl) == 0x190, "bhkSerializable vtable");

struct bhkSerializable : public bhkRefObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkSerializable();                  // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1402fa130
    virtual SKD_METHOD void LoadBinary(NiStream* stream) override; // slot 018  sub_141082740
    virtual SKD_METHOD void LinkObject(NiStream* stream) override; // slot 019  sub_141082780
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_1410827c0
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_1410827d0
    virtual void SetReferencedObject(hkReferencedObject* object) override; // slot 025  retail: sub_1410829c0
    virtual hkpWorld* GetWorld1();                      // slot 027
    virtual ahkpWorld* GetWorld2();                     // slot 028
    virtual void MoveToWorld(bhkWorld* world);          // slot 029
    virtual void RemoveFromCurrentWorld();              // slot 02A
    virtual SKD_METHOD void KillCinfo(char releaseLink /* src: GUESS (high) */); // slot 02B  sub_141082a20
    virtual void QCinfoSize();                          // slot 02C  signature unknown
    virtual SKD_METHOD unsigned int LoadCInfo(NiStream* stream /* src: GUESS (medium) */); // slot 02D  sub_141082b10
    virtual long long Init(char* shapeInfo);            // slot 02E  signature: slot_sigs.csv (sigunify)
    virtual long long CreateCinfo(bool* isNull);        // slot 02F  signature: slot_sigs.csv (sigunify)
    virtual __declspec(noinline) void Kill();                     // slot 030  sub_141082b90
    virtual void PostInit(char* src);                   // slot 031  signature: slot_sigs.csv (sigunify)

    // flat union member was: const bhkSerializable_vtbl* vtbl;             // classhdr: vtable access

    bhkSerializable* serializable;            // 18

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);         // sub_1402f9520
    SKD_METHOD void** Destruct();                       // sub_1410828c0
    SKD_METHOD long long SetReferencedObject_1410829c0(hkReferencedObject* object); // sub_1410829c0
    SKD_METHOD long long CopyMembers(bhkSerializable* obj /* src: GUESS (low) */, char* ctx /* src: GUESS (low) */); // sub_141082860
    SKD_METHOD int sub_1410aacc0(void* data /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */); // sub_1410aacc0
    SKD_METHOD void PostInit_141082bd0(void* b);        // sub_141082bd0
};

static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable layout");
static_assert(offsetof(bhkSerializable, _refCount) == 0x08, "bhkSerializable layout");
static_assert(offsetof(bhkSerializable, unk0C) == 0x0C, "bhkSerializable layout");
static_assert(offsetof(bhkSerializable, referencedObject) == 0x10, "bhkSerializable layout");
static_assert(offsetof(bhkSerializable, serializable) == 0x18, "bhkSerializable layout");
