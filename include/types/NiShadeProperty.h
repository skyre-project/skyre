// NiShadeProperty -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiShadeProperty.cpp;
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
struct NiShadeProperty;

struct NiShadeProperty_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiShadeProperty* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiShadeProperty* self);
    /* 002 */ void* (*GetRTTI)(NiShadeProperty* self);
    /* 003 */ NiNode* (*AsNode)(NiShadeProperty* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiShadeProperty* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiShadeProperty* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiShadeProperty* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiShadeProperty* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiShadeProperty* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiShadeProperty* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiShadeProperty* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiShadeProperty* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiShadeProperty* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiShadeProperty* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiShadeProperty* self);
    /* 00F */ void* (*AsNiTriShape)(NiShadeProperty* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiShadeProperty* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiShadeProperty* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiShadeProperty* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiShadeProperty* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiShadeProperty* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiShadeProperty* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiShadeProperty* self);
    /* 017 */ NiObject* (*CreateClone)(NiShadeProperty* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiShadeProperty* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiShadeProperty* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiShadeProperty* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiShadeProperty* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiShadeProperty* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiShadeProperty* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiShadeProperty* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiShadeProperty* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiShadeProperty* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiShadeProperty* self);
    /* 022 */ void* (*GetGroup)(NiShadeProperty* self);
    /* 023 */ void (*SetGroup)(NiShadeProperty* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiShadeProperty* self);
    /* 025 */ void* GetType;
    /* 026 */ void (*Update)(NiShadeProperty* self, float time);
    /* 027 */ bool (*SetupGeometry)(NiShadeProperty* self, BSGeometry* geometry);
    /* 028 */ bool (*FinishSetupGeometry)(NiShadeProperty* self, BSGeometry* geometry);
    /* 029 */ void (*SetLightState)(NiShadeProperty* self, int32_t lightIndex);
};
static_assert(sizeof(NiShadeProperty_vtbl) == 0x150, "NiShadeProperty vtable");

struct NiCloningProcess;  // classhdr: method type
struct NiObjectNET;  // classhdr: method type
struct NiShadeProperty : public NiProperty {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiShadeProperty();                  // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f0f0f0
    virtual NiObject* CreateClone(NiCloningProcess* cloning) override; // slot 017  retail: sub_140f0ed10
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f0edf0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f0ee00
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f0ee10
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f0ee20
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140f0ee30
    virtual void GetType() override;                    // slot 025  retail: sub_140f0f110
    virtual bool SetupGeometry(BSGeometry* geometry);   // slot 027
    virtual bool FinishSetupGeometry(BSGeometry* geometry); // slot 028
    virtual void SetLightState(int32_t lightIndex);     // slot 029

    // flat union member was: const NiShadeProperty_vtbl* vtbl;             // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiShadeProperty* DeletingDtor(unsigned int flags);       // sub_140f0f0b0
    __declspec(noinline) void* CreateClone_140f0ed10(NiCloningProcess* cloneContext /* src: GUESS (high) */); // sub_140f0ed10
    static SKD_METHOD NiObjectNET* _SDMInit();          // sub_140f0ef10
    static SKD_METHOD void _SDMShutdown();              // sub_140f0efc0
    static SKD_METHOD void* InitRTTI();                 // sub_1400e5560
};

static_assert(sizeof(NiShadeProperty) == 0x30, "NiShadeProperty layout");
static_assert(offsetof(NiShadeProperty, _refCount) == 0x08, "NiShadeProperty layout");
static_assert(offsetof(NiShadeProperty, unk0C) == 0x0C, "NiShadeProperty layout");
static_assert(offsetof(NiShadeProperty, name) == 0x10, "NiShadeProperty layout");
static_assert(offsetof(NiShadeProperty, controllers) == 0x18, "NiShadeProperty layout");
static_assert(offsetof(NiShadeProperty, extra) == 0x20, "NiShadeProperty layout");
static_assert(offsetof(NiShadeProperty, extraDataSize) == 0x28, "NiShadeProperty layout");
static_assert(offsetof(NiShadeProperty, maxSize) == 0x2A, "NiShadeProperty layout");
static_assert(offsetof(NiShadeProperty, pad2C) == 0x2C, "NiShadeProperty layout");
