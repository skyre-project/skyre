// NiFogProperty -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiFogProperty/NiFogProperty.cpp, src/netimmerse/NiMain/NiFogProperty/NiFogProperty_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiProperty at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiProperty=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiProperty.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiControllerManager;
struct NiExtraData;
struct NiGeometry;
struct NiNode;
struct NiObject;
struct NiParticles;
struct NiStream;
struct NiSwitchNode;
struct NiTimeController;
struct NiTriBasedGeom;
struct NiTriStrips;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiFogProperty;

struct NiCloningProcess;  // classhdr: method type
struct BSFogProperty;  // classhdr: method type
struct NiFogProperty_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiFogProperty* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiFogProperty* self);
    /* 002 */ void* (*GetRTTI)(NiFogProperty* self);
    /* 003 */ NiNode* (*AsNode)(NiFogProperty* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiFogProperty* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiFogProperty* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiFogProperty* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiFogProperty* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiFogProperty* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiFogProperty* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiFogProperty* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiFogProperty* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiFogProperty* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiFogProperty* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiFogProperty* self);
    /* 00F */ void* (*AsNiTriShape)(NiFogProperty* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiFogProperty* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiFogProperty* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiFogProperty* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiFogProperty* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiFogProperty* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiFogProperty* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiFogProperty* self);
    /* 017 */ NiObject* (*CreateClone)(NiFogProperty* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiFogProperty* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiFogProperty* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiFogProperty* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiFogProperty* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiFogProperty* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiFogProperty* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiFogProperty* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiFogProperty* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiFogProperty* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiFogProperty* self);
    /* 022 */ void* (*GetGroup)(NiFogProperty* self);
    /* 023 */ void (*SetGroup)(NiFogProperty* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiFogProperty* self);
    /* 025 */ void* GetType;
    /* 026 */ void (*Update)(NiFogProperty* self, float time);
};
static_assert(sizeof(NiFogProperty_vtbl) == 0x138, "NiFogProperty vtable");

struct NiFogProperty : public NiProperty {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiFogProperty();                    // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f11fd0
    virtual SKD_METHOD NiObject* CreateClone(NiCloningProcess* cloning /* src: GUESS (low) */) override; // slot 017  sub_140f119c0
    virtual SKD_METHOD void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  sub_140f11b10
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f11bb0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f11bc0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f11bd0
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140f11c70
    virtual void GetType() override;                    // slot 025  retail: sub_140f11fe0

    // flat union member was: const NiFogProperty_vtbl* vtbl;               // classhdr: vtable access

    uint16_t flags;                           // 30  std::uint16_t  // src: FO4_PDB +0x30 (old: unk30)
    unsigned char _pad_32[0x2];
    float depth;                              // 34  // src: FO4_PDB +0x34 (old: unk34)
    clib::NiColor nearColor;                  // 38  NiColor
    clib::NiColor farColor;                   // 44  NiColor

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long SaveBinary_140f11bd0(NiStream* kStream /* name src: FO4_PDB */); // sub_140f11bd0
    SKD_METHOD NiFogProperty* Construct();              // sub_140f11f20
    SKD_METHOD NiFogProperty* DeletingDtor(unsigned int flag);       // sub_140f11f90
    SKD_METHOD __int64 CopyMembers(BSFogProperty* dst /* src: GUESS (medium) */, NiCloningProcess* cloning /* src: GUESS (medium) */); // sub_140f11ab0
    static __declspec(noinline) NiFogProperty* CreateObject();    // sub_140f11d10
    static SKD_METHOD NiFogProperty* _SDMInit();        // sub_140f11db0
    static SKD_METHOD void _SDMShutdown();              // sub_140f11e50
    static __declspec(noinline) NiFogProperty* Create();          // sub_140f11e90
};

static_assert(sizeof(NiFogProperty) == 0x50, "NiFogProperty layout");
static_assert(offsetof(NiFogProperty, _refCount) == 0x08, "NiFogProperty layout");
static_assert(offsetof(NiFogProperty, unk0C) == 0x0C, "NiFogProperty layout");
static_assert(offsetof(NiFogProperty, name) == 0x10, "NiFogProperty layout");
static_assert(offsetof(NiFogProperty, controllers) == 0x18, "NiFogProperty layout");
static_assert(offsetof(NiFogProperty, extra) == 0x20, "NiFogProperty layout");
static_assert(offsetof(NiFogProperty, extraDataSize) == 0x28, "NiFogProperty layout");
static_assert(offsetof(NiFogProperty, maxSize) == 0x2A, "NiFogProperty layout");
static_assert(offsetof(NiFogProperty, pad2C) == 0x2C, "NiFogProperty layout");
static_assert(offsetof(NiFogProperty, flags) == 0x30, "NiFogProperty layout");
static_assert(offsetof(NiFogProperty, depth) == 0x34, "NiFogProperty layout");
static_assert(offsetof(NiFogProperty, nearColor) == 0x38, "NiFogProperty layout");
static_assert(offsetof(NiFogProperty, farColor) == 0x44, "NiFogProperty layout");
