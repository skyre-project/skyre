// NiAlphaProperty -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiAlphaProperty.cpp, src/netimmerse/NiMain/NiAlphaProperty_p2.cpp;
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
struct NiAlphaProperty;

struct NiCloningProcess;  // classhdr: method type
struct NiAlphaProperty_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiAlphaProperty* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiAlphaProperty* self);
    /* 002 */ void* (*GetRTTI)(NiAlphaProperty* self);
    /* 003 */ NiNode* (*AsNode)(NiAlphaProperty* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiAlphaProperty* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiAlphaProperty* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiAlphaProperty* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiAlphaProperty* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiAlphaProperty* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiAlphaProperty* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiAlphaProperty* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiAlphaProperty* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiAlphaProperty* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiAlphaProperty* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiAlphaProperty* self);
    /* 00F */ void* (*AsNiTriShape)(NiAlphaProperty* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiAlphaProperty* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiAlphaProperty* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiAlphaProperty* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiAlphaProperty* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiAlphaProperty* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiAlphaProperty* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiAlphaProperty* self);
    /* 017 */ NiObject* (*CreateClone)(NiAlphaProperty* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiAlphaProperty* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiAlphaProperty* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiAlphaProperty* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiAlphaProperty* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiAlphaProperty* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiAlphaProperty* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiAlphaProperty* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiAlphaProperty* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiAlphaProperty* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiAlphaProperty* self);
    /* 022 */ void* (*GetGroup)(NiAlphaProperty* self);
    /* 023 */ void (*SetGroup)(NiAlphaProperty* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiAlphaProperty* self);
    /* 025 */ void* GetType;
    /* 026 */ void (*Update)(NiAlphaProperty* self, float time);
};
static_assert(sizeof(NiAlphaProperty_vtbl) == 0x138, "NiAlphaProperty vtable");

struct NiAlphaProperty : public NiProperty {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiAlphaProperty();                  // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14020bea0
    virtual __declspec(noinline) NiObject* CreateClone(NiCloningProcess* cloningCtx__p /* src: GUESS (low) */) override; // slot 017  sub_140ef2700
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140ef2830
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140ef28c0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140ef28d0
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140ef28e0
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140ef2970
    virtual void GetType() override;                    // slot 025  retail: sub_14020ceb0

    // flat union member was: const NiAlphaProperty_vtbl* vtbl;             // classhdr: vtable access

    uint16_t alphaFlags;                      // 30  std::uint16_t
    uint8_t alphaThreshold;                   // 32  std::uint8_t
    uint8_t pad33;                            // 33  std::uint8_t
    uint32_t pad34;                           // 34  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiAlphaProperty* DeletingDtor(unsigned int flags);       // sub_14020b3d0
    SKD_METHOD __int64 CopyMembers(NiAlphaProperty* pkDest /* name src: FO4_PDB */, __int64 kCloning /* name src: FO4_PDB */); // sub_140ef27f0
    static SKD_METHOD NiAlphaProperty* _SDMInit();      // sub_140ef2ae0
    static SKD_METHOD void* InitRTTI();                 // sub_1400e5120
    static __declspec(noinline) unsigned short* Create();         // sub_140ef2be0
};

static_assert(sizeof(NiAlphaProperty) == 0x38, "NiAlphaProperty layout");
static_assert(offsetof(NiAlphaProperty, _refCount) == 0x08, "NiAlphaProperty layout");
static_assert(offsetof(NiAlphaProperty, unk0C) == 0x0C, "NiAlphaProperty layout");
static_assert(offsetof(NiAlphaProperty, name) == 0x10, "NiAlphaProperty layout");
static_assert(offsetof(NiAlphaProperty, controllers) == 0x18, "NiAlphaProperty layout");
static_assert(offsetof(NiAlphaProperty, extra) == 0x20, "NiAlphaProperty layout");
static_assert(offsetof(NiAlphaProperty, extraDataSize) == 0x28, "NiAlphaProperty layout");
static_assert(offsetof(NiAlphaProperty, maxSize) == 0x2A, "NiAlphaProperty layout");
static_assert(offsetof(NiAlphaProperty, pad2C) == 0x2C, "NiAlphaProperty layout");
static_assert(offsetof(NiAlphaProperty, alphaFlags) == 0x30, "NiAlphaProperty layout");
static_assert(offsetof(NiAlphaProperty, alphaThreshold) == 0x32, "NiAlphaProperty layout");
static_assert(offsetof(NiAlphaProperty, pad33) == 0x33, "NiAlphaProperty layout");
static_assert(offsetof(NiAlphaProperty, pad34) == 0x34, "NiAlphaProperty layout");
