// BSTempEffectParticle -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTempEffectParticle/BSTempEffectParticle.cpp, src/engine/bscore/BSTempEffectParticle/BSTempEffectParticle_p3.cpp;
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

struct BGSImpactData;
struct BGSLoadGameBuffer;
struct BGSParticleObjectCloneTask;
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
struct BSTempEffectParticle;

struct BSTempEffectParticle_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSTempEffectParticle* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSTempEffectParticle* self);
    /* 002 */ void* (*GetRTTI)(BSTempEffectParticle* self);
    /* 003 */ NiNode* (*AsNode)(BSTempEffectParticle* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSTempEffectParticle* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSTempEffectParticle* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSTempEffectParticle* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSTempEffectParticle* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSTempEffectParticle* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSTempEffectParticle* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSTempEffectParticle* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSTempEffectParticle* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSTempEffectParticle* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSTempEffectParticle* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSTempEffectParticle* self);
    /* 00F */ void* (*AsNiTriShape)(BSTempEffectParticle* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSTempEffectParticle* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSTempEffectParticle* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSTempEffectParticle* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSTempEffectParticle* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSTempEffectParticle* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSTempEffectParticle* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSTempEffectParticle* self);
    /* 017 */ NiObject* (*CreateClone)(BSTempEffectParticle* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSTempEffectParticle* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSTempEffectParticle* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSTempEffectParticle* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSTempEffectParticle* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSTempEffectParticle* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSTempEffectParticle* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSTempEffectParticle* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSTempEffectParticle* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSTempEffectParticle* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSTempEffectParticle* self);
    /* 022 */ void* (*GetGroup)(BSTempEffectParticle* self);
    /* 023 */ void (*SetGroup)(BSTempEffectParticle* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSTempEffectParticle* self);
    /* 025 */ void (*Initialize)(BSTempEffectParticle* self);
    /* 026 */ void (*Attach)(BSTempEffectParticle* self);
    /* 027 */ void (*Detach)(BSTempEffectParticle* self);
    /* 028 */ bool (*Update)(BSTempEffectParticle* self, float arg1);
    /* 029 */ NiAVObject* (*Get3D)(BSTempEffectParticle* self);
    /* 02A */ bool (*GetManagerHandlesSaveLoad)(BSTempEffectParticle* self);
    /* 02B */ bool (*GetClearWhenCellIsUnloaded)(BSTempEffectParticle* self);
    /* 02C */ void* GetType;
    /* 02D */ void (*SaveGame)(BSTempEffectParticle* self, BGSSaveGameBuffer* buf);
    /* 02E */ void (*LoadGame)(BSTempEffectParticle* self, BGSLoadGameBuffer* buf);
    /* 02F */ void (*FinishLoadGame)(BSTempEffectParticle* self, BGSLoadGameBuffer* buf);
    /* 030 */ bool (*IsInterfaceEffect)(BSTempEffectParticle* self);
    /* 031 */ void (*SetInterfaceEffect)(BSTempEffectParticle* self, bool set);
    /* 032 */ bool (*GetStackable)(BSTempEffectParticle* self);
    /* 033 */ bool (*GetStackableMatch)(BSTempEffectParticle* self, BSTempEffect* effect);
    /* 034 */ void (*Push)(BSTempEffectParticle* self);
    /* 035 */ void (*Pop)(BSTempEffectParticle* self);
};
static_assert(sizeof(BSTempEffectParticle_vtbl) == 0x1B0, "BSTempEffectParticle vtable");

struct BSTempEffectParticle : public BSTempEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTempEffectParticle();             // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1404b04e0
    virtual SKD_METHOD void Detach() override;          // slot 027  sub_1404afaf0
    virtual SKD_METHOD bool Update(float arg1 /* src: GUESS (medium) */) override; // slot 028  sub_1404afb50
    virtual void GetType() override;                    // slot 02C  retail: sub_1404b04f0

    // flat union member was: const BSTempEffectParticle_vtbl* vtbl;        // classhdr: vtable access

    NiAVObject* particleObject;               // 30  NiPointer<NiAVObject>
    BGSParticleObjectCloneTask* cloneTask;    // 38  BSTSmartPointer<BGSParticleObjectCloneTask>
    char* modelName;                          // 40
    NiNode* dynamicCellNode;                  // 48  NiPointer<NiNode>
    clib::NiTransform particleEffectTransform; // 50  NiTransform
    uint32_t flags;                           // 84  std::uint32_t
    NiAVObject* spawnNode;                    // 88  NiPointer<NiAVObject>
    clib::NiTransform spawnNodeTransform;     // 90  NiTransform
    uint32_t padC4;                           // C4  std::uint32_t
    BGSImpactData* impactData;                // C8
    clib::BSSoundHandle sound1;               // D0  BSSoundHandle
    clib::BSSoundHandle sound2;               // DC  BSSoundHandle
    uint8_t unkE8;                            // E8  std::uint8_t
    uint8_t padE9;                            // E9  std::uint8_t
    uint16_t unkEA;                           // EA  std::uint16_t
    uint32_t unkEC;                           // EC  std::uint32_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSTempEffectParticle* Construct();           // sub_1404ae570
    SKD_METHOD bool CheckAttachParticleObject();        // sub_1404af5c0
    SKD_METHOD BSTempEffectParticle* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1404b03b0
    SKD_METHOD bool StopSounds();                       // sub_1404afa60
    SKD_METHOD void** Destruct_1404ae770();             // sub_1404ae770
    SKD_METHOD void Init();                             // sub_1404aee40
    SKD_METHOD float GetControllerLifetime(void* obj__p); // sub_1404af850
    SKD_METHOD long long StartSounds(BGSImpactData* target /* src: GUESS (medium) */); // sub_1404af940
    SKD_METHOD void StartSounds_1404af9d0();            // sub_1404af9d0
    static SKD_METHOD char* Spawn(TESObjectCELL* self, float life /* src: GUESS (medium) */, void* model__p, void* rot__p, float* pos /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */, NiObject* parent /* src: GUESS (medium) */); // sub_1404aeaf0
    SKD_METHOD void ActivateSequenceByName(const char* name /* src: GUESS (medium) */); // sub_1404af6e0
    SKD_METHOD void CollectUniqueParticleKeysRecursive(long long* node /* src: GUESS (medium) */, long long table /* src: GUESS (medium) */, unsigned int* outCount /* src: GUESS (medium) */); // sub_1404afc70
};

static_assert(sizeof(BSTempEffectParticle) == 0xF0, "BSTempEffectParticle layout");
static_assert(offsetof(BSTempEffectParticle, _refCount) == 0x08, "BSTempEffectParticle layout");
static_assert(offsetof(BSTempEffectParticle, unk0C) == 0x0C, "BSTempEffectParticle layout");
static_assert(offsetof(BSTempEffectParticle, lifetime) == 0x10, "BSTempEffectParticle layout");
static_assert(offsetof(BSTempEffectParticle, pad14) == 0x14, "BSTempEffectParticle layout");
static_assert(offsetof(BSTempEffectParticle, cell) == 0x18, "BSTempEffectParticle layout");
static_assert(offsetof(BSTempEffectParticle, age) == 0x20, "BSTempEffectParticle layout");
static_assert(offsetof(BSTempEffectParticle, initialized) == 0x24, "BSTempEffectParticle layout");
static_assert(offsetof(BSTempEffectParticle, pad25) == 0x25, "BSTempEffectParticle layout");
static_assert(offsetof(BSTempEffectParticle, pad26) == 0x26, "BSTempEffectParticle layout");
static_assert(offsetof(BSTempEffectParticle, effectID) == 0x28, "BSTempEffectParticle layout");
static_assert(offsetof(BSTempEffectParticle, pad2C) == 0x2C, "BSTempEffectParticle layout");
static_assert(offsetof(BSTempEffectParticle, particleObject) == 0x30, "BSTempEffectParticle layout");
static_assert(offsetof(BSTempEffectParticle, cloneTask) == 0x38, "BSTempEffectParticle layout");
static_assert(offsetof(BSTempEffectParticle, modelName) == 0x40, "BSTempEffectParticle layout");
static_assert(offsetof(BSTempEffectParticle, dynamicCellNode) == 0x48, "BSTempEffectParticle layout");
static_assert(offsetof(BSTempEffectParticle, particleEffectTransform) == 0x50, "BSTempEffectParticle layout");
static_assert(offsetof(BSTempEffectParticle, flags) == 0x84, "BSTempEffectParticle layout");
static_assert(offsetof(BSTempEffectParticle, spawnNode) == 0x88, "BSTempEffectParticle layout");
static_assert(offsetof(BSTempEffectParticle, spawnNodeTransform) == 0x90, "BSTempEffectParticle layout");
static_assert(offsetof(BSTempEffectParticle, padC4) == 0xC4, "BSTempEffectParticle layout");
static_assert(offsetof(BSTempEffectParticle, impactData) == 0xC8, "BSTempEffectParticle layout");
static_assert(offsetof(BSTempEffectParticle, sound1) == 0xD0, "BSTempEffectParticle layout");
static_assert(offsetof(BSTempEffectParticle, sound2) == 0xDC, "BSTempEffectParticle layout");
static_assert(offsetof(BSTempEffectParticle, unkE8) == 0xE8, "BSTempEffectParticle layout");
static_assert(offsetof(BSTempEffectParticle, padE9) == 0xE9, "BSTempEffectParticle layout");
static_assert(offsetof(BSTempEffectParticle, unkEA) == 0xEA, "BSTempEffectParticle layout");
static_assert(offsetof(BSTempEffectParticle, unkEC) == 0xEC, "BSTempEffectParticle layout");
