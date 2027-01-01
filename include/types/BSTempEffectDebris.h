// BSTempEffectDebris -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTempEffectDebris/BSTempEffectDebris.cpp;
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
struct BSTempEffectDebris;

struct BSTempEffectDebris_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSTempEffectDebris* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSTempEffectDebris* self);
    /* 002 */ void* (*GetRTTI)(BSTempEffectDebris* self);
    /* 003 */ NiNode* (*AsNode)(BSTempEffectDebris* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSTempEffectDebris* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSTempEffectDebris* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSTempEffectDebris* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSTempEffectDebris* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSTempEffectDebris* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSTempEffectDebris* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSTempEffectDebris* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSTempEffectDebris* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSTempEffectDebris* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSTempEffectDebris* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSTempEffectDebris* self);
    /* 00F */ void* (*AsNiTriShape)(BSTempEffectDebris* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSTempEffectDebris* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSTempEffectDebris* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSTempEffectDebris* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSTempEffectDebris* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSTempEffectDebris* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSTempEffectDebris* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSTempEffectDebris* self);
    /* 017 */ NiObject* (*CreateClone)(BSTempEffectDebris* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSTempEffectDebris* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSTempEffectDebris* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSTempEffectDebris* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSTempEffectDebris* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSTempEffectDebris* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSTempEffectDebris* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSTempEffectDebris* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSTempEffectDebris* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSTempEffectDebris* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSTempEffectDebris* self);
    /* 022 */ void* (*GetGroup)(BSTempEffectDebris* self);
    /* 023 */ void (*SetGroup)(BSTempEffectDebris* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSTempEffectDebris* self);
    /* 025 */ void (*Initialize)(BSTempEffectDebris* self);
    /* 026 */ void (*Attach)(BSTempEffectDebris* self);
    /* 027 */ void (*Detach)(BSTempEffectDebris* self);
    /* 028 */ bool (*Update)(BSTempEffectDebris* self, float arg1);
    /* 029 */ NiAVObject* (*Get3D)(BSTempEffectDebris* self);
    /* 02A */ bool (*GetManagerHandlesSaveLoad)(BSTempEffectDebris* self);
    /* 02B */ bool (*GetClearWhenCellIsUnloaded)(BSTempEffectDebris* self);
    /* 02C */ void* GetType;
    /* 02D */ void (*SaveGame)(BSTempEffectDebris* self, BGSSaveGameBuffer* buf);
    /* 02E */ void (*LoadGame)(BSTempEffectDebris* self, BGSLoadGameBuffer* buf);
    /* 02F */ void (*FinishLoadGame)(BSTempEffectDebris* self, BGSLoadGameBuffer* buf);
    /* 030 */ bool (*IsInterfaceEffect)(BSTempEffectDebris* self);
    /* 031 */ void (*SetInterfaceEffect)(BSTempEffectDebris* self, bool set);
    /* 032 */ bool (*GetStackable)(BSTempEffectDebris* self);
    /* 033 */ bool (*GetStackableMatch)(BSTempEffectDebris* self, BSTempEffect* effect);
    /* 034 */ void (*Push)(BSTempEffectDebris* self);
    /* 035 */ void (*Pop)(BSTempEffectDebris* self);
};
static_assert(sizeof(BSTempEffectDebris_vtbl) == 0x1B0, "BSTempEffectDebris vtable");

struct Actor;  // classhdr: method type
struct BSTempEffectDebris : public BSTempEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTempEffectDebris();               // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1404aae40
    virtual SKD_METHOD bool Update(float deltaTime /* src: GUESS (medium) */) override; // slot 028  sub_1404aa7b0
    virtual SKD_METHOD NiAVObject* Get3D() override;    // slot 029  sub_1404aa860
    virtual void GetType() override;                    // slot 02C  retail: sub_1404aae50

    // flat union member was: const BSTempEffectDebris_vtbl* vtbl;          // classhdr: vtable access

    NiAVObject* debris3D;                     // 30  NiPointer<NiAVObject>
    char* debrisFileName;                     // 38
    bool useDebrisCounter;                    // 40  // src: FNV_XBOX_PDB +0x40 (old: unk40)
    uint8_t forceDelete;                      // 41  std::uint8_t  // src: FNV_XBOX_PDB
    uint8_t pad42;                            // 42  std::uint8_t
    uint8_t pad43;                            // 43  std::uint8_t
    uint32_t pad44;                           // 44  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSTempEffectDebris* Construct_1404aa240(); // sub_1404aa240
    SKD_METHOD long long Construct_1404aa290(TESObjectCELL* parent /* src: GUESS (low) */, float initArg /* src: GUESS (low) */, void* fileName /* src: GUESS (medium) */, long long refData /* src: GUESS (low) */, int* extra /* src: GUESS (low) */, float* direction /* src: GUESS (medium) */, float* position /* src: GUESS (low) */, float* scale /* src: GUESS (low) */, float radius /* src: GUESS (low) */, char flagA /* src: GUESS (low) */, char forceFlag /* src: GUESS (medium) */); // sub_1404aa290
    __declspec(noinline) BSTempEffectDebris* Construct_1404aa3d0(TESObjectCELL* owner /* src: GUESS (low) */, float lifetime /* src: GUESS (medium) */, char* debrisFileName /* src: GUESS (medium) */, long long debrisData /* src: GUESS (low) */, int* debrisCounter /* src: GUESS (low) */, char* modelPath /* src: GUESS (low) */, float* initPos /* src: GUESS (low) */, float* initRot /* src: GUESS (low) */, float scale /* src: GUESS (low) */, char flags /* src: GUESS (low) */, char unk40Init /* src: GUESS (medium) */); // sub_1404aa3d0
    SKD_METHOD void** Cleanup();                        // sub_1404aa490
    SKD_METHOD BSTempEffectDebris* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1404aae00
    SKD_METHOD void InitHavok(Actor* tagStr /* src: GUESS (low) */); // sub_1404aa630
    static SKD_METHOD void AddtoDebrisCounter(void* abDebrisObject__p); // sub_1404aa870
    static SKD_METHOD void RemoveFromDebrisCounter(void* abDebrisObject__p); // sub_1404aa8f0
};

static_assert(sizeof(BSTempEffectDebris) == 0x48, "BSTempEffectDebris layout");
static_assert(offsetof(BSTempEffectDebris, _refCount) == 0x08, "BSTempEffectDebris layout");
static_assert(offsetof(BSTempEffectDebris, unk0C) == 0x0C, "BSTempEffectDebris layout");
static_assert(offsetof(BSTempEffectDebris, lifetime) == 0x10, "BSTempEffectDebris layout");
static_assert(offsetof(BSTempEffectDebris, pad14) == 0x14, "BSTempEffectDebris layout");
static_assert(offsetof(BSTempEffectDebris, cell) == 0x18, "BSTempEffectDebris layout");
static_assert(offsetof(BSTempEffectDebris, age) == 0x20, "BSTempEffectDebris layout");
static_assert(offsetof(BSTempEffectDebris, initialized) == 0x24, "BSTempEffectDebris layout");
static_assert(offsetof(BSTempEffectDebris, pad25) == 0x25, "BSTempEffectDebris layout");
static_assert(offsetof(BSTempEffectDebris, pad26) == 0x26, "BSTempEffectDebris layout");
static_assert(offsetof(BSTempEffectDebris, effectID) == 0x28, "BSTempEffectDebris layout");
static_assert(offsetof(BSTempEffectDebris, pad2C) == 0x2C, "BSTempEffectDebris layout");
static_assert(offsetof(BSTempEffectDebris, debris3D) == 0x30, "BSTempEffectDebris layout");
static_assert(offsetof(BSTempEffectDebris, debrisFileName) == 0x38, "BSTempEffectDebris layout");
static_assert(offsetof(BSTempEffectDebris, useDebrisCounter) == 0x40, "BSTempEffectDebris layout");
static_assert(offsetof(BSTempEffectDebris, forceDelete) == 0x41, "BSTempEffectDebris layout");
static_assert(offsetof(BSTempEffectDebris, pad42) == 0x42, "BSTempEffectDebris layout");
static_assert(offsetof(BSTempEffectDebris, pad43) == 0x43, "BSTempEffectDebris layout");
static_assert(offsetof(BSTempEffectDebris, pad44) == 0x44, "BSTempEffectDebris layout");
