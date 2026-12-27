// NiPSysModifier -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysModifier/NiPSysModifier.cpp, src/netimmerse/NiParticle/NiPSysModifier/NiPSysModifier_p2.cpp;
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
struct NiPSysData;
struct NiParticleSystem;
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
struct NiPSysModifier;

struct NiPSysModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysModifier* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysModifier* self);
    /* 002 */ void* (*GetRTTI)(NiPSysModifier* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysModifier* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysModifier* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysModifier* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysModifier* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysModifier* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysModifier* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysModifier* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysModifier* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysModifier* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysModifier* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysModifier* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysModifier* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysModifier* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysModifier* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysModifier* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysModifier* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysModifier* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysModifier* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysModifier* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysModifier* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysModifier* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysModifier* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysModifier* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysModifier* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysModifier* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysModifier* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysModifier* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysModifier* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysModifier* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysModifier* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysModifier* self);
    /* 022 */ void* (*GetGroup)(NiPSysModifier* self);
    /* 023 */ void (*SetGroup)(NiPSysModifier* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysModifier* self);
    /* 025 */ bool (*Update)(NiPSysModifier* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(NiPSysModifier* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(NiPSysModifier* self);
    /* 028 */ void (*SetActive)(NiPSysModifier* self, bool active);
    /* 029 */ void (*SetSystemPointer)(NiPSysModifier* self, NiParticleSystem* target);
};
static_assert(sizeof(NiPSysModifier_vtbl) == 0x150, "NiPSysModifier vtable");

struct NiPSysModifier : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysModifier();                   // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fa1400
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140fa0f40
    virtual SKD_METHOD void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  sub_140fa1010
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream) override; // slot 01A  sub_140fa1040
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_140fa1090
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_140fa1140
    virtual SKD_METHOD void ProcessClone(long long cloning__p /* src: GUESS (medium) */) override; // slot 01D  sub_140fa11d0
    virtual bool Update(float time, NiPSysData* particleData, void* position, void* radii, void* rotation); // slot 025
    virtual void Initialize(NiPSysData* particleData, uint16_t a3, void* a4); // slot 026
    virtual void HandleReset();                         // slot 027
    virtual void SetActive(bool active);                // slot 028
    virtual void SetSystemPointer(NiParticleSystem* target); // slot 029

    // flat union member was: const NiPSysModifier_vtbl* vtbl;              // classhdr: vtable access

    clib::BSFixedString name;                 // 10  BSFixedString
    uint32_t order;                           // 18  REX::TEnumSet<ORDER, std::uint32_t>
    uint32_t pad1C;                           // 1C  std::uint32_t
    NiParticleSystem* target;                 // 20
    bool active;                              // 28
    uint8_t pad29;                            // 29  std::uint8_t
    unsigned char _pad_2A[0x6];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void CopyMembers(NiPSysModifier* dst /* src: GUESS (high) */, void* context /* src: GUESS (low) */); // sub_140fa0f00
    __declspec(noinline) NiPSysModifier* Construct_140fa12b0();   // sub_140fa12b0
    SKD_METHOD NiPSysModifier* Construct_140fa12f0(char** src /* src: GUESS (medium) */, int value /* src: GUESS (low) */); // sub_140fa12f0
    SKD_METHOD NiPSysModifier* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140fa13a0
    SKD_METHOD void Destruct();                         // sub_140fa1360
    SKD_METHOD void SetActive_140f9d7b0(unsigned char b); // sub_140f9d7b0
    SKD_METHOD void SetSystemPointer_140fa11c0(unsigned long long b); // sub_140fa11c0
};

static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier layout");
static_assert(offsetof(NiPSysModifier, _refCount) == 0x08, "NiPSysModifier layout");
static_assert(offsetof(NiPSysModifier, unk0C) == 0x0C, "NiPSysModifier layout");
static_assert(offsetof(NiPSysModifier, name) == 0x10, "NiPSysModifier layout");
static_assert(offsetof(NiPSysModifier, order) == 0x18, "NiPSysModifier layout");
static_assert(offsetof(NiPSysModifier, pad1C) == 0x1C, "NiPSysModifier layout");
static_assert(offsetof(NiPSysModifier, target) == 0x20, "NiPSysModifier layout");
static_assert(offsetof(NiPSysModifier, active) == 0x28, "NiPSysModifier layout");
static_assert(offsetof(NiPSysModifier, pad29) == 0x29, "NiPSysModifier layout");
