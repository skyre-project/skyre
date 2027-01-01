// NiExtraData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiExtraData/NiExtraData.cpp, src/netimmerse/NiMain/NiExtraData/NiExtraData_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiObject.h"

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
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiExtraData;

struct NiExtraData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiExtraData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiExtraData* self);
    /* 002 */ void* (*GetRTTI)(NiExtraData* self);
    /* 003 */ NiNode* (*AsNode)(NiExtraData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiExtraData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiExtraData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiExtraData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiExtraData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiExtraData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiExtraData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiExtraData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiExtraData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiExtraData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiExtraData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiExtraData* self);
    /* 00F */ void* (*AsNiTriShape)(NiExtraData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiExtraData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiExtraData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiExtraData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiExtraData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiExtraData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiExtraData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiExtraData* self);
    /* 017 */ NiObject* (*CreateClone)(NiExtraData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiExtraData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiExtraData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiExtraData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiExtraData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiExtraData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiExtraData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiExtraData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiExtraData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiExtraData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiExtraData* self);
    /* 022 */ void* (*GetGroup)(NiExtraData* self);
    /* 023 */ void (*SetGroup)(NiExtraData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiExtraData* self);
    /* 025 */ bool (*IsStreamable)(NiExtraData* self);
    /* 026 */ bool (*IsCloneable)(NiExtraData* self);
};
static_assert(sizeof(NiExtraData_vtbl) == 0x138, "NiExtraData vtable");

struct NiCloningProcess;  // classhdr: method type
struct NiExtraData : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiExtraData();                      // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140ef9cb0
    virtual SKD_METHOD void LoadBinary(NiStream* stream) override; // slot 018  sub_140ef9880
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140ef98c0
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream) override; // slot 01A  sub_140ef98d0
    virtual SKD_METHOD void SaveBinary(NiStream* stream) override; // slot 01B  sub_140ef9920
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_140ef9960
    virtual bool IsStreamable();                        // slot 025
    virtual bool IsCloneable();                         // slot 026

    // flat union member was: const NiExtraData_vtbl* vtbl;                 // classhdr: vtable access

    clib::BSFixedString name;                 // 10  BSFixedString

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) NiExtraData* Construct_140ef9a70() throw(...); // sub_140ef9a70
    __declspec(noinline) NiExtraData* Construct_140ef9aa0(void* name /* src: GUESS (medium) */); // sub_140ef9aa0
    SKD_METHOD NiExtraData* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140ef9c50
    SKD_METHOD void Destruct_140ef9b00();               // sub_140ef9b00
    SKD_METHOD void CopyMembers(NiExtraData* pDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */); // sub_140ef9840
    static __declspec(noinline) NiExtraData* CreateObject();      // sub_140ef99b0
    static SKD_METHOD void* InitRTTI();                 // sub_1400e5220
    static __declspec(noinline) NiExtraData* Create();            // sub_140ef9b90
};

static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData layout");
static_assert(offsetof(NiExtraData, _refCount) == 0x08, "NiExtraData layout");
static_assert(offsetof(NiExtraData, unk0C) == 0x0C, "NiExtraData layout");
static_assert(offsetof(NiExtraData, name) == 0x10, "NiExtraData layout");
