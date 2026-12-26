// NiFloatExtraData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiFloatExtraData.cpp;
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
struct NiFloatExtraData;

struct NiFloatExtraData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiFloatExtraData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiFloatExtraData* self);
    /* 002 */ void* (*GetRTTI)(NiFloatExtraData* self);
    /* 003 */ NiNode* (*AsNode)(NiFloatExtraData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiFloatExtraData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiFloatExtraData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiFloatExtraData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiFloatExtraData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiFloatExtraData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiFloatExtraData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiFloatExtraData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiFloatExtraData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiFloatExtraData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiFloatExtraData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiFloatExtraData* self);
    /* 00F */ void* (*AsNiTriShape)(NiFloatExtraData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiFloatExtraData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiFloatExtraData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiFloatExtraData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiFloatExtraData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiFloatExtraData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiFloatExtraData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiFloatExtraData* self);
    /* 017 */ NiObject* (*CreateClone)(NiFloatExtraData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiFloatExtraData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiFloatExtraData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiFloatExtraData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiFloatExtraData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiFloatExtraData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiFloatExtraData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiFloatExtraData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiFloatExtraData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiFloatExtraData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiFloatExtraData* self);
    /* 022 */ void* (*GetGroup)(NiFloatExtraData* self);
    /* 023 */ void (*SetGroup)(NiFloatExtraData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiFloatExtraData* self);
    /* 025 */ bool (*IsStreamable)(NiFloatExtraData* self);
    /* 026 */ bool (*IsCloneable)(NiFloatExtraData* self);
};
static_assert(sizeof(NiFloatExtraData_vtbl) == 0x138, "NiFloatExtraData vtable");

struct NiCloningProcess;  // classhdr: method type
struct NiFloatExtraData : public NiExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiFloatExtraData();                 // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f11160
    virtual SKD_METHOD NiObject* CreateClone(void* cloningProcess__p /* src: GUESS (medium) */) override; // slot 017  sub_140f10da0
    virtual SKD_METHOD void LoadBinary(NiStream* stream) override; // slot 018  sub_140f10eb0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f10f10
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f10f20
    virtual SKD_METHOD void SaveBinary(NiStream* stream) override; // slot 01B  sub_140f10f30
    virtual SKD_METHOD bool IsEqual(NiObject* a2) override; // slot 01C  sub_140f10f90

    // flat union member was: const NiFloatExtraData_vtbl* vtbl;            // classhdr: vtable access

    float value;                              // 18
    unsigned char _pad_1C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned char flags /* src: GUESS (medium) */);       // sub_140f11120
    SKD_METHOD unsigned int CopyMembers_140f10e80(void* pDest__p, NiCloningProcess* kCloning /* name src: FO4_PDB */); // sub_140f10e80
    static SKD_METHOD void* RTTI_ctor_init();           // sub_1400e5650
    static __declspec(noinline) void* Create();                   // sub_140f10fb0
    static __declspec(noinline) void* Create_140f11070();         // sub_140f11070
};

static_assert(sizeof(NiFloatExtraData) == 0x20, "NiFloatExtraData layout");
static_assert(offsetof(NiFloatExtraData, _refCount) == 0x08, "NiFloatExtraData layout");
static_assert(offsetof(NiFloatExtraData, unk0C) == 0x0C, "NiFloatExtraData layout");
static_assert(offsetof(NiFloatExtraData, name) == 0x10, "NiFloatExtraData layout");
static_assert(offsetof(NiFloatExtraData, value) == 0x18, "NiFloatExtraData layout");
