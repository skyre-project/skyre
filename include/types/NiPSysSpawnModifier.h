// NiPSysSpawnModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysSpawnModifier/NiPSysSpawnModifier.cpp;
// keep it in step with the class file.
// REAL BASES: NiPSysModifier at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiPSysModifier=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiPSysModifier.h"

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
struct NiPSysSpawnModifier;

struct NiPSysSpawnModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysSpawnModifier* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysSpawnModifier* self);
    /* 002 */ void* (*GetRTTI)(NiPSysSpawnModifier* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysSpawnModifier* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysSpawnModifier* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysSpawnModifier* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysSpawnModifier* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysSpawnModifier* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysSpawnModifier* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysSpawnModifier* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysSpawnModifier* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysSpawnModifier* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysSpawnModifier* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysSpawnModifier* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysSpawnModifier* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysSpawnModifier* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysSpawnModifier* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysSpawnModifier* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysSpawnModifier* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysSpawnModifier* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysSpawnModifier* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysSpawnModifier* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysSpawnModifier* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysSpawnModifier* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysSpawnModifier* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysSpawnModifier* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysSpawnModifier* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysSpawnModifier* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysSpawnModifier* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysSpawnModifier* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysSpawnModifier* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysSpawnModifier* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysSpawnModifier* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysSpawnModifier* self);
    /* 022 */ void* (*GetGroup)(NiPSysSpawnModifier* self);
    /* 023 */ void (*SetGroup)(NiPSysSpawnModifier* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysSpawnModifier* self);
    /* 025 */ bool (*Update)(NiPSysSpawnModifier* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(NiPSysSpawnModifier* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(NiPSysSpawnModifier* self);
    /* 028 */ void (*SetActive)(NiPSysSpawnModifier* self, bool active);
    /* 029 */ void (*SetSystemPointer)(NiPSysSpawnModifier* self, NiParticleSystem* target);
    /* 02A */ void* SpawnParticles;  // src: LE_MAP
};
static_assert(sizeof(NiPSysSpawnModifier_vtbl) == 0x158, "NiPSysSpawnModifier vtable");

struct NiCloningProcess;  // classhdr: method type
struct NiPSysSpawnModifier : public NiPSysModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysSpawnModifier();              // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fb99f0
    virtual SKD_METHOD NiObject* CreateClone(void* aw3__p /* src: GUESS (low) */) override; // slot 017  sub_140fb90d0
    virtual void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  retail: sub_140fb9260
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fb9410
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fb9420
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140fb9430
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140fb95e0
    virtual bool Update(float time, NiPSysData* particleData, void* position, void* radii, void* rotation) override; // slot 025  retail: sub_140fb9810
    virtual void SpawnParticles();                      // slot 02A  signature unknown

    // flat union member was: const NiPSysSpawnModifier_vtbl* vtbl;         // classhdr: vtable access

    uint16_t numSpawnGenerations;             // 30  std::uint16_t  // src: GAMEBRYO_SRC +0x30 (old: unk30)
    unsigned char _pad_32[0x2];
    float percentageSpawned;                  // 34  // src: GAMEBRYO_SRC +0x34 (old: unk34)
    uint16_t minNumToSpawn;                   // 38  std::uint16_t  // src: GAMEBRYO_SRC +0x38 (old: unk38)
    uint16_t maxNumToSpawn;                   // 3A  std::uint16_t  // src: GAMEBRYO_SRC +0x3A (old: unk3A)
    float spawnSpeedChaos;                    // 3C  // src: GAMEBRYO_SRC +0x3C (old: unk3C)
    float spawnDirChaos;                      // 40  // src: GAMEBRYO_SRC +0x40 (old: unk40)
    float lifeSpan;                           // 44  // src: GAMEBRYO_SRC +0x44 (old: unk44)
    float lifeSpanVar;                        // 48  // src: GAMEBRYO_SRC +0x48 (old: unk48)
    unsigned char _pad_4C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void LoadBinary_140fb9260(NiStream* stream /* src: GUESS (medium) */); // sub_140fb9260
    __declspec(noinline) NiPSysSpawnModifier* Construct_140fb9740(const char* name /* src: GUESS (medium) */, short value30 /* src: GUESS (low) */, float value34 /* src: GUESS (low) */, short value38 /* src: GUESS (low) */, short value3A /* src: GUESS (low) */, float value3C /* src: GUESS (low) */, float value40 /* src: GUESS (low) */, float value44 /* src: GUESS (low) */, float value48 /* src: GUESS (low) */); // sub_140fb9740
    SKD_METHOD int SpawnParticles(void* arg2 /* src: GUESS (low) */, void* arg3 /* src: GUESS (low) */, unsigned short tableIndex /* src: GUESS (medium) */, char* owner /* src: GUESS (low) */); // sub_140fb9820
    SKD_METHOD NiPSysSpawnModifier* Construct_140fb9890(); // sub_140fb9890
    SKD_METHOD NiPSysSpawnModifier* DeletingDtor(unsigned int flags);       // sub_140fb99b0
    SKD_METHOD long long CopyMembers_140fb9200(NiPSysSpawnModifier* pkDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */); // sub_140fb9200
    static __declspec(noinline) unsigned short* CreateObject();   // sub_140fb9670
    static SKD_METHOD void* Create();                   // sub_140fb98e0
};

static_assert(sizeof(NiPSysSpawnModifier) == 0x50, "NiPSysSpawnModifier layout");
static_assert(offsetof(NiPSysSpawnModifier, _refCount) == 0x08, "NiPSysSpawnModifier layout");
static_assert(offsetof(NiPSysSpawnModifier, unk0C) == 0x0C, "NiPSysSpawnModifier layout");
static_assert(offsetof(NiPSysSpawnModifier, name) == 0x10, "NiPSysSpawnModifier layout");
static_assert(offsetof(NiPSysSpawnModifier, order) == 0x18, "NiPSysSpawnModifier layout");
static_assert(offsetof(NiPSysSpawnModifier, pad1C) == 0x1C, "NiPSysSpawnModifier layout");
static_assert(offsetof(NiPSysSpawnModifier, target) == 0x20, "NiPSysSpawnModifier layout");
static_assert(offsetof(NiPSysSpawnModifier, active) == 0x28, "NiPSysSpawnModifier layout");
static_assert(offsetof(NiPSysSpawnModifier, pad29) == 0x29, "NiPSysSpawnModifier layout");
static_assert(offsetof(NiPSysSpawnModifier, numSpawnGenerations) == 0x30, "NiPSysSpawnModifier layout");
static_assert(offsetof(NiPSysSpawnModifier, percentageSpawned) == 0x34, "NiPSysSpawnModifier layout");
static_assert(offsetof(NiPSysSpawnModifier, minNumToSpawn) == 0x38, "NiPSysSpawnModifier layout");
static_assert(offsetof(NiPSysSpawnModifier, maxNumToSpawn) == 0x3A, "NiPSysSpawnModifier layout");
static_assert(offsetof(NiPSysSpawnModifier, spawnSpeedChaos) == 0x3C, "NiPSysSpawnModifier layout");
static_assert(offsetof(NiPSysSpawnModifier, spawnDirChaos) == 0x40, "NiPSysSpawnModifier layout");
static_assert(offsetof(NiPSysSpawnModifier, lifeSpan) == 0x44, "NiPSysSpawnModifier layout");
static_assert(offsetof(NiPSysSpawnModifier, lifeSpanVar) == 0x48, "NiPSysSpawnModifier layout");
