// NiStringExtraData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiStringExtraData/NiStringExtraData.cpp;
// keep it in step with the class file.
// REAL BASES: NiExtraData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiExtraData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiExtraData.h"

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
struct NiStringExtraData;

struct NiStringExtraData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiStringExtraData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiStringExtraData* self);
    /* 002 */ void* (*GetRTTI)(NiStringExtraData* self);
    /* 003 */ NiNode* (*AsNode)(NiStringExtraData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiStringExtraData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiStringExtraData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiStringExtraData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiStringExtraData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiStringExtraData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiStringExtraData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiStringExtraData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiStringExtraData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiStringExtraData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiStringExtraData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiStringExtraData* self);
    /* 00F */ void* (*AsNiTriShape)(NiStringExtraData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiStringExtraData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiStringExtraData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiStringExtraData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiStringExtraData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiStringExtraData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiStringExtraData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiStringExtraData* self);
    /* 017 */ NiObject* (*CreateClone)(NiStringExtraData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiStringExtraData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiStringExtraData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiStringExtraData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiStringExtraData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiStringExtraData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiStringExtraData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiStringExtraData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiStringExtraData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiStringExtraData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiStringExtraData* self);
    /* 022 */ void* (*GetGroup)(NiStringExtraData* self);
    /* 023 */ void (*SetGroup)(NiStringExtraData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiStringExtraData* self);
    /* 025 */ bool (*IsStreamable)(NiStringExtraData* self);
    /* 026 */ bool (*IsCloneable)(NiStringExtraData* self);
};
static_assert(sizeof(NiStringExtraData_vtbl) == 0x138, "NiStringExtraData vtable");

struct NiExtraData;  // classhdr: method type
struct NiCloningProcess;  // classhdr: method type
struct NiStringExtraData : public NiExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiStringExtraData();                // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140ef7420
    virtual __declspec(noinline) NiStringExtraData* CreateClone(void* cloningProcess /* src: GUESS (high) */) override; // slot 017  sub_140ef6fb0
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140ef70e0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140ef7120
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream /* src: GUESS (high) */) override; // slot 01A  sub_140ef7130
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_140ef7180
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140ef71c0

    // flat union member was: const NiStringExtraData_vtbl* vtbl;           // classhdr: vtable access

    char* value;                              // 18

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned flags);       // sub_140ef73d0
    SKD_METHOD char** CopyMembers_140ef70a0(NiExtraData* pDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */); // sub_140ef70a0
    static SKD_METHOD void* InitRTTI();                 // sub_1400e51e0
    static SKD_METHOD NiStringExtraData* Create();      // sub_140ef7310
    static __declspec(noinline) void* Create_140ef71e0();         // sub_140ef71e0
};

static_assert(sizeof(NiStringExtraData) == 0x20, "NiStringExtraData layout");
static_assert(offsetof(NiStringExtraData, _refCount) == 0x08, "NiStringExtraData layout");
static_assert(offsetof(NiStringExtraData, unk0C) == 0x0C, "NiStringExtraData layout");
static_assert(offsetof(NiStringExtraData, name) == 0x10, "NiStringExtraData layout");
static_assert(offsetof(NiStringExtraData, value) == 0x18, "NiStringExtraData layout");
