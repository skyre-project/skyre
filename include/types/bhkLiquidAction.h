// bhkLiquidAction -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkLiquidAction/bhkLiquidAction.cpp, src/shared/havok/bhkLiquidAction/bhkLiquidAction_p2.cpp, src/shared/havok/bhkLiquidAction/bhkLiquidAction_p3.cpp;
// keep it in step with the class file.
// REAL BASES: bhkUnaryAction at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkUnaryAction=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkUnaryAction.h"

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
struct NiParticles;
struct NiStream;
struct NiSwitchNode;
struct NiTriBasedGeom;
struct NiTriStrips;
struct ahkpWorld;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct bhkSerializable;
struct bhkWorld;
struct hkReferencedObject;
struct hkpWorld;
struct bhkLiquidAction;

struct bhkLiquidAction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkLiquidAction* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkLiquidAction* self);
    /* 002 */ void* (*GetRTTI)(bhkLiquidAction* self);
    /* 003 */ NiNode* (*AsNode)(bhkLiquidAction* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkLiquidAction* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkLiquidAction* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkLiquidAction* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkLiquidAction* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkLiquidAction* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkLiquidAction* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkLiquidAction* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkLiquidAction* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkLiquidAction* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkLiquidAction* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkLiquidAction* self);
    /* 00F */ void* (*AsNiTriShape)(bhkLiquidAction* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkLiquidAction* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkLiquidAction* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkLiquidAction* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkLiquidAction* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkLiquidAction* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkLiquidAction* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkLiquidAction* self);
    /* 017 */ NiObject* (*CreateClone)(bhkLiquidAction* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkLiquidAction* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkLiquidAction* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkLiquidAction* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkLiquidAction* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkLiquidAction* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkLiquidAction* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkLiquidAction* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkLiquidAction* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkLiquidAction* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkLiquidAction* self);
    /* 022 */ void* (*GetGroup)(bhkLiquidAction* self);
    /* 023 */ void (*SetGroup)(bhkLiquidAction* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkLiquidAction* self);
    /* 025 */ void (*SetReferencedObject)(bhkLiquidAction* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkLiquidAction* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkLiquidAction* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkLiquidAction* self);
    /* 029 */ void (*MoveToWorld)(bhkLiquidAction* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkLiquidAction* self);
    /* 02B */ void* KillCinfo;  // src: LE_MAP
    /* 02C */ void* QCinfoSize;  // src: LE_MAP
    /* 02D */ void* LoadCInfo;  // src: LE_MAP
    /* 02E */ void* Init;  // src: LE_MAP
    /* 02F */ void* CreateCinfo;  // src: LE_MAP
    /* 030 */ void* Kill;  // src: LE_MAP
    /* 031 */ void* PostInit;  // src: LE_MAP
    /* 032 */ void* Update;  // src: LE_MAP
};
static_assert(sizeof(bhkLiquidAction_vtbl) == 0x198, "bhkLiquidAction vtable");

struct bhkLiquidAction : public bhkUnaryAction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkLiquidAction();                  // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410bf410
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_1410be910
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_1410becd0
    virtual void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  retail: sub_1410bed30
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_1410beb10
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1410bf430
    virtual long long Init(char* shapeInfo) override;   // slot 02E  retail: sub_1410bebc0
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_1410be9e0
    virtual void Update() override;                     // slot 032  retail: sub_1410bdfe0

    // flat union member was: const bhkLiquidAction_vtbl* vtbl;             // classhdr: vtable access

    void* targetObject;                       // 20  // src: FNV_XBOX_PDB +0x20 (old: unk20)
    uint32_t neighborDistance;                // 28  std::uint32_t  // src: FNV_XBOX_PDB +0x28 (old: unk28)
    uint32_t neighborStrength;                // 2C  std::uint32_t  // src: FNV_XBOX_PDB +0x2C (old: unk2C)
    uint32_t initialStickForce;               // 30  std::uint32_t  // src: FNV_XBOX_PDB +0x30 (old: unk30)
    uint32_t stickStrength;                   // 34  std::uint32_t  // src: FNV_XBOX_PDB +0x34 (old: unk34)
    float stickPointX;                        // 38  // src: FNV_XBOX_PDB +0x38 (old: unk38)
    float stickPointY;                        // 3C  // src: FNV_XBOX_PDB +0x3C (old: unk3C)
    float stickPointZ;                        // 40  // src: FNV_XBOX_PDB +0x40 (old: unk40)
    float stickNormalX;                       // 44  // src: FNV_XBOX_PDB +0x44 (old: unk44)
    float stickNormalY;                       // 48  // src: FNV_XBOX_PDB +0x48 (old: unk48)
    float stickNormalZ;                       // 4C  // src: FNV_XBOX_PDB +0x4C (old: unk4C)
    int8_t firstUpdate;                       // 50  std::int8_t  // src: FNV_XBOX_PDB +0x50 (old: unk50)
    unsigned char _pad_51[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_1410bdad0
    SKD_METHOD void Update(float dt /* src: GUESS (medium) */);           // sub_1410bdfe0
    SKD_METHOD void* Clone(void* data /* src: GUESS (low) */); // sub_1410be910
    SKD_METHOD bhkSerializable* GetOrCreateSerializable(bool* outWasEmpty /* src: GUESS (medium) */); // sub_1410be9e0
    SKD_METHOD void KillCinfo(bool doFree /* src: GUESS (high) */);           // sub_1410beb10
    SKD_METHOD unsigned int* LoadBinary_1410becd0(NiStream* ctx /* src: GUESS (low) */); // sub_1410becd0
    SKD_METHOD long long SaveBinary_1410bed30(NiStream* stream /* src: GUESS (medium) */); // sub_1410bed30
    SKD_METHOD bhkLiquidAction* DeletingDtor(char a2);       // sub_1410bf2a0
    SKD_METHOD uint64_t ApplyBlock(char* block /* src: GUESS (medium) */); // sub_1410bebc0
    SKD_METHOD unsigned long long CopyFrom(unsigned int* dst /* src: GUESS (low) */); // sub_1410bedd0
    SKD_METHOD bhkLiquidAction* Construct();            // sub_1410bf080
    SKD_METHOD unsigned long long* SetTargetObject(unsigned long long key /* src: GUESS (medium) */); // sub_1410bddf0
    static SKD_METHOD bhkLiquidAction* Create_1410be870(); // sub_1410be870
    static SKD_METHOD bhkLiquidAction* Create_1410bee10(); // sub_1410bee10
};

static_assert(sizeof(bhkLiquidAction) == 0x58, "bhkLiquidAction layout");
static_assert(offsetof(bhkLiquidAction, _refCount) == 0x08, "bhkLiquidAction layout");
static_assert(offsetof(bhkLiquidAction, unk0C) == 0x0C, "bhkLiquidAction layout");
static_assert(offsetof(bhkLiquidAction, referencedObject) == 0x10, "bhkLiquidAction layout");
static_assert(offsetof(bhkLiquidAction, serializable) == 0x18, "bhkLiquidAction layout");
static_assert(offsetof(bhkLiquidAction, targetObject) == 0x20, "bhkLiquidAction layout");
static_assert(offsetof(bhkLiquidAction, neighborDistance) == 0x28, "bhkLiquidAction layout");
static_assert(offsetof(bhkLiquidAction, neighborStrength) == 0x2C, "bhkLiquidAction layout");
static_assert(offsetof(bhkLiquidAction, initialStickForce) == 0x30, "bhkLiquidAction layout");
static_assert(offsetof(bhkLiquidAction, stickStrength) == 0x34, "bhkLiquidAction layout");
static_assert(offsetof(bhkLiquidAction, stickPointX) == 0x38, "bhkLiquidAction layout");
static_assert(offsetof(bhkLiquidAction, stickPointY) == 0x3C, "bhkLiquidAction layout");
static_assert(offsetof(bhkLiquidAction, stickPointZ) == 0x40, "bhkLiquidAction layout");
static_assert(offsetof(bhkLiquidAction, stickNormalX) == 0x44, "bhkLiquidAction layout");
static_assert(offsetof(bhkLiquidAction, stickNormalY) == 0x48, "bhkLiquidAction layout");
static_assert(offsetof(bhkLiquidAction, stickNormalZ) == 0x4C, "bhkLiquidAction layout");
static_assert(offsetof(bhkLiquidAction, firstUpdate) == 0x50, "bhkLiquidAction layout");
