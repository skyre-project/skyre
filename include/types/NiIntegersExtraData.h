// NiIntegersExtraData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiIntegersExtraData/NiIntegersExtraData.cpp, src/netimmerse/NiMain/NiIntegersExtraData/NiIntegersExtraData_p2.cpp, src/netimmerse/NiMain/NiIntegersExtraData/NiIntegersExtraData_p3.cpp;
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
struct NiIntegersExtraData;

struct NiCloningProcess;  // classhdr: method type
struct NiIntegersExtraData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiIntegersExtraData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiIntegersExtraData* self);
    /* 002 */ void* (*GetRTTI)(NiIntegersExtraData* self);
    /* 003 */ NiNode* (*AsNode)(NiIntegersExtraData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiIntegersExtraData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiIntegersExtraData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiIntegersExtraData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiIntegersExtraData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiIntegersExtraData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiIntegersExtraData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiIntegersExtraData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiIntegersExtraData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiIntegersExtraData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiIntegersExtraData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiIntegersExtraData* self);
    /* 00F */ void* (*AsNiTriShape)(NiIntegersExtraData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiIntegersExtraData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiIntegersExtraData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiIntegersExtraData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiIntegersExtraData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiIntegersExtraData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiIntegersExtraData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiIntegersExtraData* self);
    /* 017 */ NiObject* (*CreateClone)(NiIntegersExtraData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiIntegersExtraData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiIntegersExtraData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiIntegersExtraData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiIntegersExtraData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiIntegersExtraData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiIntegersExtraData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiIntegersExtraData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiIntegersExtraData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiIntegersExtraData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiIntegersExtraData* self);
    /* 022 */ void* (*GetGroup)(NiIntegersExtraData* self);
    /* 023 */ void (*SetGroup)(NiIntegersExtraData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiIntegersExtraData* self);
    /* 025 */ bool (*IsStreamable)(NiIntegersExtraData* self);
    /* 026 */ bool (*IsCloneable)(NiIntegersExtraData* self);
};
static_assert(sizeof(NiIntegersExtraData_vtbl) == 0x138, "NiIntegersExtraData vtable");

struct NiIntegersExtraData : public NiExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiIntegersExtraData();              // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f12b50
    virtual SKD_METHOD NiObject* CreateClone(void* kCloning /* name src: FO4_PDB */) override; // slot 017  sub_140f123d0
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f12590
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f12650
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f12660
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140f12670
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_140f12710

    // flat union member was: const NiIntegersExtraData_vtbl* vtbl;         // classhdr: vtable access

    uint32_t size;                            // 18  std::uint32_t
    uint32_t pad;                             // 1C  std::uint32_t
    void* value;                              // 20  std::int32_t*

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void LoadBinary_140f12590(NiStream* stream); // sub_140f12590
    SKD_METHOD NiIntegersExtraData* DeletingDtor(unsigned int flags /* src: GUESS (high) */) noexcept;       // sub_140f12af0
    __declspec(noinline) void Destruct_141002160();               // sub_141002160
    __declspec(noinline) void Destruct_1410022f0();               // sub_1410022f0
    SKD_METHOD NiIntegersExtraData* Construct(unsigned int count /* src: GUESS (high) */, void* src /* src: GUESS (high) */);           // sub_140f12830
    SKD_METHOD long long CopyMembers(NiIntegersExtraData* pDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */); // sub_140f12500
    SKD_METHOD void SetArray(unsigned int count /* src: GUESS (high) */, const int* src /* src: GUESS (medium) */); // sub_140f128e0
    static __declspec(noinline) NiIntegersExtraData* CreateObject_140f12770(); // sub_140f12770
    static __declspec(noinline) NiIntegersExtraData* Create();    // sub_140f129b0
    static __declspec(noinline) NiIntegersExtraData* Create_141002250(); // sub_141002250
};

static_assert(sizeof(NiIntegersExtraData) == 0x28, "NiIntegersExtraData layout");
static_assert(offsetof(NiIntegersExtraData, _refCount) == 0x08, "NiIntegersExtraData layout");
static_assert(offsetof(NiIntegersExtraData, unk0C) == 0x0C, "NiIntegersExtraData layout");
static_assert(offsetof(NiIntegersExtraData, name) == 0x10, "NiIntegersExtraData layout");
static_assert(offsetof(NiIntegersExtraData, size) == 0x18, "NiIntegersExtraData layout");
static_assert(offsetof(NiIntegersExtraData, pad) == 0x1C, "NiIntegersExtraData layout");
static_assert(offsetof(NiIntegersExtraData, value) == 0x20, "NiIntegersExtraData layout");
