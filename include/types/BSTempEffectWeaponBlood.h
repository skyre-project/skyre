// BSTempEffectWeaponBlood -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTempEffectWeaponBlood/BSTempEffectWeaponBlood.cpp;
// keep it in step with the class file.
// REAL BASES: BSTempEffect at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTempEffect=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTempEffect.h"

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTempEffect;
struct BSTriShape;
struct NiAVObject;
struct NiControllerManager;
struct NiGeometry;
struct NiNode;
struct NiObject;
struct NiParticles;
struct NiStream;
struct NiSwitchNode;
struct NiTriBasedGeom;
struct NiTriStrips;
struct TESObjectCELL;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct BSTempEffectWeaponBlood;

struct BSTempEffectWeaponBlood_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSTempEffectWeaponBlood* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSTempEffectWeaponBlood* self);
    /* 002 */ void* (*GetRTTI)(BSTempEffectWeaponBlood* self);
    /* 003 */ NiNode* (*AsNode)(BSTempEffectWeaponBlood* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSTempEffectWeaponBlood* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSTempEffectWeaponBlood* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSTempEffectWeaponBlood* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSTempEffectWeaponBlood* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSTempEffectWeaponBlood* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSTempEffectWeaponBlood* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSTempEffectWeaponBlood* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSTempEffectWeaponBlood* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSTempEffectWeaponBlood* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSTempEffectWeaponBlood* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSTempEffectWeaponBlood* self);
    /* 00F */ void* (*AsNiTriShape)(BSTempEffectWeaponBlood* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSTempEffectWeaponBlood* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSTempEffectWeaponBlood* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSTempEffectWeaponBlood* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSTempEffectWeaponBlood* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSTempEffectWeaponBlood* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSTempEffectWeaponBlood* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSTempEffectWeaponBlood* self);
    /* 017 */ NiObject* (*CreateClone)(BSTempEffectWeaponBlood* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSTempEffectWeaponBlood* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSTempEffectWeaponBlood* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSTempEffectWeaponBlood* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSTempEffectWeaponBlood* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSTempEffectWeaponBlood* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSTempEffectWeaponBlood* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSTempEffectWeaponBlood* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSTempEffectWeaponBlood* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSTempEffectWeaponBlood* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSTempEffectWeaponBlood* self);
    /* 022 */ void* (*GetGroup)(BSTempEffectWeaponBlood* self);
    /* 023 */ void (*SetGroup)(BSTempEffectWeaponBlood* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSTempEffectWeaponBlood* self);
    /* 025 */ void (*Initialize)(BSTempEffectWeaponBlood* self);
    /* 026 */ void (*Attach)(BSTempEffectWeaponBlood* self);
    /* 027 */ void (*Detach)(BSTempEffectWeaponBlood* self);
    /* 028 */ bool (*Update)(BSTempEffectWeaponBlood* self, float arg1);
    /* 029 */ NiAVObject* (*Get3D)(BSTempEffectWeaponBlood* self);
    /* 02A */ bool (*GetManagerHandlesSaveLoad)(BSTempEffectWeaponBlood* self);
    /* 02B */ bool (*GetClearWhenCellIsUnloaded)(BSTempEffectWeaponBlood* self);
    /* 02C */ void* GetType;
    /* 02D */ void (*SaveGame)(BSTempEffectWeaponBlood* self, BGSSaveGameBuffer* buf);
    /* 02E */ void (*LoadGame)(BSTempEffectWeaponBlood* self, BGSLoadGameBuffer* buf);
    /* 02F */ void (*FinishLoadGame)(BSTempEffectWeaponBlood* self, BGSLoadGameBuffer* buf);
    /* 030 */ bool (*IsInterfaceEffect)(BSTempEffectWeaponBlood* self);
    /* 031 */ void (*SetInterfaceEffect)(BSTempEffectWeaponBlood* self, bool set);
    /* 032 */ bool (*GetStackable)(BSTempEffectWeaponBlood* self);
    /* 033 */ bool (*GetStackableMatch)(BSTempEffectWeaponBlood* self, BSTempEffect* effect);
    /* 034 */ void (*Push)(BSTempEffectWeaponBlood* self);
    /* 035 */ void (*Pop)(BSTempEffectWeaponBlood* self);
};
static_assert(sizeof(BSTempEffectWeaponBlood_vtbl) == 0x1B0, "BSTempEffectWeaponBlood vtable");

struct BSTempEffectWeaponBlood : public BSTempEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTempEffectWeaponBlood();          // slot 000
    virtual SKD_METHOD bool Update(float dt /* src: GUESS (medium) */) override; // slot 028  sub_1404b60a0
    virtual void GetType() override;                    // slot 02C  retail: sub_1404b6170

    // flat union member was: const BSTempEffectWeaponBlood_vtbl* vtbl;     // classhdr: vtable access

    NiAVObject* weapon3D;                     // 30  NiPointer<NiAVObject>
    float alphaThreshold;                     // 38
    unsigned char _pad_3C[0x4];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSTempEffectWeaponBlood* Construct(float lifetime /* src: GUESS (medium) */, NiAVObject* weapon3D /* src: GUESS (medium) */);           // sub_1404b5aa0
    SKD_METHOD void ClearEffectForWeapon();             // sub_1404b5d00
    SKD_METHOD void** Destruct();                       // sub_1404b6010
    SKD_METHOD BSTempEffectWeaponBlood* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1404b64c0
    static SKD_METHOD void ClearAllEffects();           // sub_1404b5de0
    SKD_METHOD void SetBlood(float alpha /* src: GUESS (medium) */, char forceStore /* src: GUESS (low) */); // sub_1404b5f30
    SKD_METHOD void AddBlood(float dt);                 // sub_1404b5fb0
    static SKD_METHOD BSTempEffectWeaponBlood* GetEffectForWeapon(BSFadeNode* self /* src: GUESS (high) */); // sub_1404b5b30
};

static_assert(sizeof(BSTempEffectWeaponBlood) == 0x40, "BSTempEffectWeaponBlood layout");
static_assert(offsetof(BSTempEffectWeaponBlood, _refCount) == 0x08, "BSTempEffectWeaponBlood layout");
static_assert(offsetof(BSTempEffectWeaponBlood, unk0C) == 0x0C, "BSTempEffectWeaponBlood layout");
static_assert(offsetof(BSTempEffectWeaponBlood, lifetime) == 0x10, "BSTempEffectWeaponBlood layout");
static_assert(offsetof(BSTempEffectWeaponBlood, pad14) == 0x14, "BSTempEffectWeaponBlood layout");
static_assert(offsetof(BSTempEffectWeaponBlood, cell) == 0x18, "BSTempEffectWeaponBlood layout");
static_assert(offsetof(BSTempEffectWeaponBlood, age) == 0x20, "BSTempEffectWeaponBlood layout");
static_assert(offsetof(BSTempEffectWeaponBlood, initialized) == 0x24, "BSTempEffectWeaponBlood layout");
static_assert(offsetof(BSTempEffectWeaponBlood, pad25) == 0x25, "BSTempEffectWeaponBlood layout");
static_assert(offsetof(BSTempEffectWeaponBlood, pad26) == 0x26, "BSTempEffectWeaponBlood layout");
static_assert(offsetof(BSTempEffectWeaponBlood, effectID) == 0x28, "BSTempEffectWeaponBlood layout");
static_assert(offsetof(BSTempEffectWeaponBlood, pad2C) == 0x2C, "BSTempEffectWeaponBlood layout");
static_assert(offsetof(BSTempEffectWeaponBlood, weapon3D) == 0x30, "BSTempEffectWeaponBlood layout");
static_assert(offsetof(BSTempEffectWeaponBlood, alphaThreshold) == 0x38, "BSTempEffectWeaponBlood layout");
