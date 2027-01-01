// NiIntegerExtraData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiIntegerExtraData.cpp;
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
struct NiIntegerExtraData;

struct NiIntegerExtraData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiIntegerExtraData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiIntegerExtraData* self);
    /* 002 */ void* (*GetRTTI)(NiIntegerExtraData* self);
    /* 003 */ NiNode* (*AsNode)(NiIntegerExtraData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiIntegerExtraData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiIntegerExtraData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiIntegerExtraData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiIntegerExtraData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiIntegerExtraData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiIntegerExtraData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiIntegerExtraData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiIntegerExtraData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiIntegerExtraData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiIntegerExtraData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiIntegerExtraData* self);
    /* 00F */ void* (*AsNiTriShape)(NiIntegerExtraData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiIntegerExtraData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiIntegerExtraData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiIntegerExtraData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiIntegerExtraData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiIntegerExtraData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiIntegerExtraData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiIntegerExtraData* self);
    /* 017 */ NiObject* (*CreateClone)(NiIntegerExtraData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiIntegerExtraData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiIntegerExtraData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiIntegerExtraData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiIntegerExtraData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiIntegerExtraData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiIntegerExtraData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiIntegerExtraData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiIntegerExtraData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiIntegerExtraData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiIntegerExtraData* self);
    /* 022 */ void* (*GetGroup)(NiIntegerExtraData* self);
    /* 023 */ void (*SetGroup)(NiIntegerExtraData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiIntegerExtraData* self);
    /* 025 */ bool (*IsStreamable)(NiIntegerExtraData* self);
    /* 026 */ bool (*IsCloneable)(NiIntegerExtraData* self);
};
static_assert(sizeof(NiIntegerExtraData_vtbl) == 0x138, "NiIntegerExtraData vtable");

struct BSDecalPlacementVectorExtraData;  // classhdr: method type
struct NiCloningProcess;  // classhdr: method type
struct NiIntegerExtraData : public NiExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiIntegerExtraData();               // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f123c0
    virtual SKD_METHOD NiObject* CreateClone(void* kCloning /* name src: FO4_PDB */) override; // slot 017  sub_140f11ff0
    virtual SKD_METHOD void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  sub_140f12100
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f12160
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f12170
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140f12180
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140f121e0

    // flat union member was: const NiIntegerExtraData_vtbl* vtbl;          // classhdr: vtable access

    int32_t value;                            // 18  std::int32_t
    uint32_t pad1C;                           // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags);       // sub_140f12380
    SKD_METHOD unsigned int CopyMembers(BSDecalPlacementVectorExtraData* pDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */); // sub_140f120d0
    static __declspec(noinline) void* Create();                   // sub_140f12200
    static __declspec(noinline) void* Create_140f122c0();         // sub_140f122c0
};

static_assert(sizeof(NiIntegerExtraData) == 0x20, "NiIntegerExtraData layout");
static_assert(offsetof(NiIntegerExtraData, _refCount) == 0x08, "NiIntegerExtraData layout");
static_assert(offsetof(NiIntegerExtraData, unk0C) == 0x0C, "NiIntegerExtraData layout");
static_assert(offsetof(NiIntegerExtraData, name) == 0x10, "NiIntegerExtraData layout");
static_assert(offsetof(NiIntegerExtraData, value) == 0x18, "NiIntegerExtraData layout");
static_assert(offsetof(NiIntegerExtraData, pad1C) == 0x1C, "NiIntegerExtraData layout");
