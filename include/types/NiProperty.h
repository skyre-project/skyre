// NiProperty -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiProperty.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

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
struct NiProperty;

struct NiUpdateData;  // classhdr: method type
struct NiCloningProcess;  // classhdr: method type
struct NiProperty_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiProperty* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiProperty* self);
    /* 002 */ void* (*GetRTTI)(NiProperty* self);
    /* 003 */ NiNode* (*AsNode)(NiProperty* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiProperty* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiProperty* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiProperty* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiProperty* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiProperty* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiProperty* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiProperty* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiProperty* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiProperty* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiProperty* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiProperty* self);
    /* 00F */ void* (*AsNiTriShape)(NiProperty* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiProperty* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiProperty* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiProperty* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiProperty* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiProperty* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiProperty* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiProperty* self);
    /* 017 */ NiObject* (*CreateClone)(NiProperty* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiProperty* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiProperty* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiProperty* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiProperty* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiProperty* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiProperty* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiProperty* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiProperty* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiProperty* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiProperty* self);
    /* 022 */ void* (*GetGroup)(NiProperty* self);
    /* 023 */ void (*SetGroup)(NiProperty* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiProperty* self);
    /* 025 */ void* GetType;
    /* 026 */ void (*Update)(NiProperty* self, float time);
};
static_assert(sizeof(NiProperty_vtbl) == 0x138, "NiProperty vtable");

struct NiProperty {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiProperty();                       // slot 000
    virtual void DeleteThis();                          // slot 001
    virtual void* GetRTTI();                            // slot 002
    virtual NiNode* AsNode();                           // slot 003
    virtual NiSwitchNode* AsSwitchNode();               // slot 004
    virtual BSFadeNode* AsFadeNode();                   // slot 005
    virtual BSMultiBoundNode* AsMultiBoundNode();       // slot 006
    virtual BSGeometry* AsGeometry();                   // slot 007
    virtual NiTriStrips* AsTriStrips();                 // slot 008
    virtual BSTriShape* AsTriShape();                   // slot 009
    virtual BSSegmentedTriShape* AsSegmentedTriShape(); // slot 00A
    virtual void* AsSubIndexTriShape();                 // slot 00B
    virtual BSDynamicTriShape* AsDynamicTriShape();     // slot 00C
    virtual NiGeometry* AsNiGeometry();                 // slot 00D
    virtual NiTriBasedGeom* AsNiTriBasedGeom();         // slot 00E
    virtual void* AsNiTriShape();                       // slot 00F
    virtual NiParticles* AsParticlesGeom();             // slot 010
    virtual BSLines* AsLinesGeom();                     // slot 011
    virtual bhkNiCollisionObject* AsBhkNiCollisionObject(); // slot 012
    virtual bhkBlendCollisionObject* AsBhkBlendCollisionObject(); // slot 013
    virtual bhkAttachmentCollisionObject* AsBhkAttachmentCollisionObject(); // slot 014
    virtual bhkRigidBody* AsBhkRigidBody();             // slot 015
    virtual bhkLimitedHingeConstraint* AsBhkLimitedHingeConstraint(); // slot 016
    virtual NiObject* CreateClone(NiCloningProcess* cloning); // slot 017  signature: slot_sigs.csv (sigunify)
    virtual void LoadBinary(NiStream* stream);          // slot 018
    virtual void LinkObject(NiStream* stream);          // slot 019
    virtual bool RegisterStreamables(NiStream* stream); // slot 01A
    virtual void SaveBinary(NiStream* stream);          // slot 01B
    virtual bool IsEqual(NiObject* object);             // slot 01C
    virtual void ProcessClone(void* cloning);           // slot 01D
    virtual void PostLinkObject(NiStream* stream);      // slot 01E
    virtual bool StreamCanSkip();                       // slot 01F
    virtual void* GetStreamableRTTI();                  // slot 020
    virtual uint32_t GetBlockAllocationSize();          // slot 021
    virtual void* GetGroup();                           // slot 022
    virtual void SetGroup(void* group);                 // slot 023
    virtual NiControllerManager* AsNiControllerManager(); // slot 024
    virtual void GetType();                             // slot 025  signature unknown
    virtual SKD_METHOD void Update(NiUpdateData* updateArg /* src: FO4_PDB */ /* src: GUESS (low) */); // slot 026  sub_140ef26b0

    // flat union member was: const NiProperty_vtbl* vtbl;                  // classhdr: vtable access

    uint32_t _refCount;                       // 08  volatile std::uint32_t
    float unk0C;                              // 0C
    clib::BSFixedString name;                 // 10  BSFixedString
    NiTimeController* controllers;            // 18  NiPointer<NiTimeController>
    NiExtraData** extra;                      // 20
    uint16_t extraDataSize;                   // 28  std::uint16_t
    uint16_t maxSize;                         // 2A  std::uint16_t
    uint32_t pad2C;                           // 2C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiProperty* DeletingDtor(unsigned int flag);       // sub_14020b410
    SKD_METHOD void CopyMembers(void* b, void* c);      // sub_140ef2650
};

static_assert(sizeof(NiProperty) == 0x30, "NiProperty layout");
static_assert(offsetof(NiProperty, _refCount) == 0x08, "NiProperty layout");
static_assert(offsetof(NiProperty, unk0C) == 0x0C, "NiProperty layout");
static_assert(offsetof(NiProperty, name) == 0x10, "NiProperty layout");
static_assert(offsetof(NiProperty, controllers) == 0x18, "NiProperty layout");
static_assert(offsetof(NiProperty, extra) == 0x20, "NiProperty layout");
static_assert(offsetof(NiProperty, extraDataSize) == 0x28, "NiProperty layout");
static_assert(offsetof(NiProperty, maxSize) == 0x2A, "NiProperty layout");
static_assert(offsetof(NiProperty, pad2C) == 0x2C, "NiProperty layout");
