// BSTempEffectSPG -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTempEffectSPG/BSTempEffectSPG.cpp;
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
struct BGSShaderParticleGeometryData;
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
struct BSTempEffectSPG;

struct BSTempEffectSPG_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSTempEffectSPG* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSTempEffectSPG* self);
    /* 002 */ void* (*GetRTTI)(BSTempEffectSPG* self);
    /* 003 */ NiNode* (*AsNode)(BSTempEffectSPG* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSTempEffectSPG* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSTempEffectSPG* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSTempEffectSPG* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSTempEffectSPG* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSTempEffectSPG* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSTempEffectSPG* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSTempEffectSPG* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSTempEffectSPG* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSTempEffectSPG* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSTempEffectSPG* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSTempEffectSPG* self);
    /* 00F */ void* (*AsNiTriShape)(BSTempEffectSPG* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSTempEffectSPG* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSTempEffectSPG* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSTempEffectSPG* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSTempEffectSPG* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSTempEffectSPG* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSTempEffectSPG* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSTempEffectSPG* self);
    /* 017 */ NiObject* (*CreateClone)(BSTempEffectSPG* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSTempEffectSPG* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSTempEffectSPG* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSTempEffectSPG* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSTempEffectSPG* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSTempEffectSPG* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSTempEffectSPG* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSTempEffectSPG* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSTempEffectSPG* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSTempEffectSPG* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSTempEffectSPG* self);
    /* 022 */ void* (*GetGroup)(BSTempEffectSPG* self);
    /* 023 */ void (*SetGroup)(BSTempEffectSPG* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSTempEffectSPG* self);
    /* 025 */ void (*Initialize)(BSTempEffectSPG* self);
    /* 026 */ void (*Attach)(BSTempEffectSPG* self);
    /* 027 */ void (*Detach)(BSTempEffectSPG* self);
    /* 028 */ bool (*Update)(BSTempEffectSPG* self, float arg1);
    /* 029 */ NiAVObject* (*Get3D)(BSTempEffectSPG* self);
    /* 02A */ bool (*GetManagerHandlesSaveLoad)(BSTempEffectSPG* self);
    /* 02B */ bool (*GetClearWhenCellIsUnloaded)(BSTempEffectSPG* self);
    /* 02C */ void* GetType;
    /* 02D */ void (*SaveGame)(BSTempEffectSPG* self, BGSSaveGameBuffer* buf);
    /* 02E */ void (*LoadGame)(BSTempEffectSPG* self, BGSLoadGameBuffer* buf);
    /* 02F */ void (*FinishLoadGame)(BSTempEffectSPG* self, BGSLoadGameBuffer* buf);
    /* 030 */ bool (*IsInterfaceEffect)(BSTempEffectSPG* self);
    /* 031 */ void (*SetInterfaceEffect)(BSTempEffectSPG* self, bool set);
    /* 032 */ bool (*GetStackable)(BSTempEffectSPG* self);
    /* 033 */ bool (*GetStackableMatch)(BSTempEffectSPG* self, BSTempEffect* effect);
    /* 034 */ void (*Push)(BSTempEffectSPG* self);
    /* 035 */ void (*Pop)(BSTempEffectSPG* self);
};
static_assert(sizeof(BSTempEffectSPG_vtbl) == 0x1B0, "BSTempEffectSPG vtable");

struct BSTempEffectSPG : public BSTempEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTempEffectSPG();                  // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1404b57f0
    virtual void Detach() override;                     // slot 027  retail: sub_1404b4d40
    virtual SKD_METHOD bool Update(float deltaTime /* src: GUESS (medium) */) override; // slot 028  sub_1404b4d70
    virtual void GetType() override;                    // slot 02C  retail: sub_1404b5800
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) override; // slot 02D  sub_1404b5110
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 02E  sub_1404b51a0
    virtual void FinishLoadGame(BGSLoadGameBuffer* buf) override; // slot 02F  retail: sub_1404b5250

    // flat union member was: const BSTempEffectSPG_vtbl* vtbl;             // classhdr: vtable access

    BGSShaderParticleGeometryData* data;      // 30
    NiAVObject* spg3D;                        // 38  NiPointer<NiAVObject>
    float totalFadeTime;                      // 40  // src: FO4_PDB +0x40 (old: unk40)
    float fadeTime;                           // 44  // src: FO4_PDB (confidence: medium) BSTempEffectSPG::fFadeTime (old: unk44)
    uint8_t fadeIn;                           // 48  std::uint8_t  // src: FO4_PDB +0x48 (old: unk48)
    uint8_t pad49;                            // 49  std::uint8_t
    uint16_t pad4A;                           // 4A  std::uint16_t
    uint32_t pad4C;                           // 4C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSTempEffect* Construct();               // sub_1404b4bd0
    SKD_METHOD void** Destruct();                       // sub_1404b4c10
    SKD_METHOD void FinishLoadGame();                   // sub_1404b5250
    SKD_METHOD BSTempEffectSPG* DeletingDtor(unsigned int flags);       // sub_1404b56a0
    static SKD_METHOD void FadeOutSPG(unsigned long long key /* src: GUESS (medium) */, float value /* src: GUESS (medium) */); // sub_1404b5070
    SKD_METHOD void CreateGeometry();                   // sub_1404b5290
    static SKD_METHOD void FadeInSPG(const char* key /* src: GUESS (medium) */, float scale /* src: GUESS (low) */); // sub_1404b4f20
    SKD_METHOD void KeepVisible();                      // sub_1404b5300
};

static_assert(sizeof(BSTempEffectSPG) == 0x50, "BSTempEffectSPG layout");
static_assert(offsetof(BSTempEffectSPG, _refCount) == 0x08, "BSTempEffectSPG layout");
static_assert(offsetof(BSTempEffectSPG, unk0C) == 0x0C, "BSTempEffectSPG layout");
static_assert(offsetof(BSTempEffectSPG, lifetime) == 0x10, "BSTempEffectSPG layout");
static_assert(offsetof(BSTempEffectSPG, pad14) == 0x14, "BSTempEffectSPG layout");
static_assert(offsetof(BSTempEffectSPG, cell) == 0x18, "BSTempEffectSPG layout");
static_assert(offsetof(BSTempEffectSPG, age) == 0x20, "BSTempEffectSPG layout");
static_assert(offsetof(BSTempEffectSPG, initialized) == 0x24, "BSTempEffectSPG layout");
static_assert(offsetof(BSTempEffectSPG, pad25) == 0x25, "BSTempEffectSPG layout");
static_assert(offsetof(BSTempEffectSPG, pad26) == 0x26, "BSTempEffectSPG layout");
static_assert(offsetof(BSTempEffectSPG, effectID) == 0x28, "BSTempEffectSPG layout");
static_assert(offsetof(BSTempEffectSPG, pad2C) == 0x2C, "BSTempEffectSPG layout");
static_assert(offsetof(BSTempEffectSPG, data) == 0x30, "BSTempEffectSPG layout");
static_assert(offsetof(BSTempEffectSPG, spg3D) == 0x38, "BSTempEffectSPG layout");
static_assert(offsetof(BSTempEffectSPG, totalFadeTime) == 0x40, "BSTempEffectSPG layout");
static_assert(offsetof(BSTempEffectSPG, fadeTime) == 0x44, "BSTempEffectSPG layout");
static_assert(offsetof(BSTempEffectSPG, fadeIn) == 0x48, "BSTempEffectSPG layout");
static_assert(offsetof(BSTempEffectSPG, pad49) == 0x49, "BSTempEffectSPG layout");
static_assert(offsetof(BSTempEffectSPG, pad4A) == 0x4A, "BSTempEffectSPG layout");
static_assert(offsetof(BSTempEffectSPG, pad4C) == 0x4C, "BSTempEffectSPG layout");
