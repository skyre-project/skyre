// NiBooleanExtraData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiBooleanExtraData.cpp;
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
struct NiBooleanExtraData;

struct NiBooleanExtraData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiBooleanExtraData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiBooleanExtraData* self);
    /* 002 */ void* (*GetRTTI)(NiBooleanExtraData* self);
    /* 003 */ NiNode* (*AsNode)(NiBooleanExtraData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiBooleanExtraData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiBooleanExtraData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiBooleanExtraData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiBooleanExtraData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiBooleanExtraData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiBooleanExtraData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiBooleanExtraData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiBooleanExtraData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiBooleanExtraData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiBooleanExtraData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiBooleanExtraData* self);
    /* 00F */ void* (*AsNiTriShape)(NiBooleanExtraData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiBooleanExtraData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiBooleanExtraData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiBooleanExtraData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiBooleanExtraData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiBooleanExtraData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiBooleanExtraData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiBooleanExtraData* self);
    /* 017 */ NiObject* (*CreateClone)(NiBooleanExtraData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiBooleanExtraData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiBooleanExtraData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiBooleanExtraData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiBooleanExtraData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiBooleanExtraData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiBooleanExtraData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiBooleanExtraData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiBooleanExtraData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiBooleanExtraData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiBooleanExtraData* self);
    /* 022 */ void* (*GetGroup)(NiBooleanExtraData* self);
    /* 023 */ void (*SetGroup)(NiBooleanExtraData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiBooleanExtraData* self);
    /* 025 */ bool (*IsStreamable)(NiBooleanExtraData* self);
    /* 026 */ bool (*IsCloneable)(NiBooleanExtraData* self);
};
static_assert(sizeof(NiBooleanExtraData_vtbl) == 0x138, "NiBooleanExtraData vtable");

struct NiExtraData;  // classhdr: method type
struct NiCloningProcess;  // classhdr: method type
struct NiBooleanExtraData : public NiExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBooleanExtraData();               // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f10130
    virtual __declspec(noinline) NiObject* CreateClone(void* cloning /* src: GUESS (medium) */) override; // slot 017  sub_140f0fd60
    virtual SKD_METHOD void LoadBinary(NiStream* stream) override; // slot 018  sub_140f0fe70
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f0fee0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f0fef0
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  sub_140f0ff00
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140f0ff60

    // flat union member was: const NiBooleanExtraData_vtbl* vtbl;          // classhdr: vtable access

    bool data;                                // 18
    unsigned char _pad_19[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140f100f0
    SKD_METHOD long long CopyMembers_140f0fe40(NiExtraData* pDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */); // sub_140f0fe40
    static SKD_METHOD void* InitRTTI();                 // sub_1400e55f0
    static __declspec(noinline) void* Create();                   // sub_140f0ff80
    static __declspec(noinline) NiBooleanExtraData* CreateInstance(); // sub_140f10040
};

static_assert(sizeof(NiBooleanExtraData) == 0x20, "NiBooleanExtraData layout");
static_assert(offsetof(NiBooleanExtraData, _refCount) == 0x08, "NiBooleanExtraData layout");
static_assert(offsetof(NiBooleanExtraData, unk0C) == 0x0C, "NiBooleanExtraData layout");
static_assert(offsetof(NiBooleanExtraData, name) == 0x10, "NiBooleanExtraData layout");
static_assert(offsetof(NiBooleanExtraData, data) == 0x18, "NiBooleanExtraData layout");
