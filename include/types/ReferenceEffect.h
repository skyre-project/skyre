// ReferenceEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/ReferenceEffect/ReferenceEffect.cpp, src/game/magic/ReferenceEffect/ReferenceEffect_p2.cpp;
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
struct ReferenceEffectController;
struct TESObjectCELL;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct ReferenceEffect;

struct ReferenceEffect_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ReferenceEffect* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(ReferenceEffect* self);
    /* 002 */ void* (*GetRTTI)(ReferenceEffect* self);
    /* 003 */ NiNode* (*AsNode)(ReferenceEffect* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(ReferenceEffect* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(ReferenceEffect* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(ReferenceEffect* self);
    /* 007 */ BSGeometry* (*AsGeometry)(ReferenceEffect* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(ReferenceEffect* self);
    /* 009 */ BSTriShape* (*AsTriShape)(ReferenceEffect* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(ReferenceEffect* self);
    /* 00B */ void* (*AsSubIndexTriShape)(ReferenceEffect* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(ReferenceEffect* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(ReferenceEffect* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(ReferenceEffect* self);
    /* 00F */ void* (*AsNiTriShape)(ReferenceEffect* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(ReferenceEffect* self);
    /* 011 */ BSLines* (*AsLinesGeom)(ReferenceEffect* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(ReferenceEffect* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(ReferenceEffect* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(ReferenceEffect* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(ReferenceEffect* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(ReferenceEffect* self);
    /* 017 */ NiObject* (*CreateClone)(ReferenceEffect* self, void* cloning);
    /* 018 */ void (*LoadBinary)(ReferenceEffect* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(ReferenceEffect* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(ReferenceEffect* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(ReferenceEffect* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(ReferenceEffect* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(ReferenceEffect* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(ReferenceEffect* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(ReferenceEffect* self);
    /* 020 */ void* (*GetStreamableRTTI)(ReferenceEffect* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(ReferenceEffect* self);
    /* 022 */ void* (*GetGroup)(ReferenceEffect* self);
    /* 023 */ void (*SetGroup)(ReferenceEffect* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(ReferenceEffect* self);
    /* 025 */ void (*Initialize)(ReferenceEffect* self);
    /* 026 */ void (*Attach)(ReferenceEffect* self);
    /* 027 */ void (*Detach)(ReferenceEffect* self);
    /* 028 */ bool (*Update)(ReferenceEffect* self, float arg1);
    /* 029 */ NiAVObject* (*Get3D)(ReferenceEffect* self);
    /* 02A */ bool (*GetManagerHandlesSaveLoad)(ReferenceEffect* self);
    /* 02B */ bool (*GetClearWhenCellIsUnloaded)(ReferenceEffect* self);
    /* 02C */ void* GetType;
    /* 02D */ void (*SaveGame)(ReferenceEffect* self, BGSSaveGameBuffer* buf);
    /* 02E */ void (*LoadGame)(ReferenceEffect* self, BGSLoadGameBuffer* buf);
    /* 02F */ void (*FinishLoadGame)(ReferenceEffect* self, BGSLoadGameBuffer* buf);
    /* 030 */ bool (*IsInterfaceEffect)(ReferenceEffect* self);
    /* 031 */ void (*SetInterfaceEffect)(ReferenceEffect* self, bool set);
    /* 032 */ bool (*GetStackable)(ReferenceEffect* self);
    /* 033 */ bool (*GetStackableMatch)(ReferenceEffect* self, BSTempEffect* effect);
    /* 034 */ void (*Push)(ReferenceEffect* self);
    /* 035 */ void (*Pop)(ReferenceEffect* self);
    /* 036 */ void (*Init)(ReferenceEffect* self);
    /* 037 */ void (*Suspend)(ReferenceEffect* self);
    /* 038 */ void (*Resume)(ReferenceEffect* self);
    /* 039 */ void (*ClearTarget)(ReferenceEffect* self);
    /* 03A */ void (*UpdateParentCell)(ReferenceEffect* self, NiAVObject* object);
    /* 03B */ void (*UpdatePosition)(ReferenceEffect* self);
    /* 03C */ NiAVObject* (*GetAttachRoot)(ReferenceEffect* self);
    /* 03D */ bool (*GetAttached)(ReferenceEffect* self);
    /* 03E */ void (*DetachImpl)(ReferenceEffect* self);
};
static_assert(sizeof(ReferenceEffect_vtbl) == 0x1F8, "ReferenceEffect vtable");

struct TESObjectREFR;  // classhdr: method type
struct Actor;  // classhdr: method type
struct ReferenceEffect : public BSTempEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ReferenceEffect();                  // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1405dbe30
    virtual SKD_METHOD void Detach() override;          // slot 027  sub_1405db5e0
    virtual bool Update(float arg1) override;           // slot 028  retail: sub_1405db4e0
    virtual SKD_METHOD bool GetManagerHandlesSaveLoad() override; // slot 02A  sub_1405d88e0
    virtual SKD_METHOD bool GetClearWhenCellIsUnloaded() override; // slot 02B  sub_1405d88c0
    virtual void GetType() override;                    // slot 02C  retail: sub_1405dbe40
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf) override; // slot 02D  sub_1405db810
    virtual void LoadGame(BGSLoadGameBuffer* buf) override; // slot 02E  retail: sub_1405db910
    virtual SKD_METHOD void FinishLoadGame(BGSLoadGameBuffer* buf) override; // slot 02F  sub_1405dbae0
    virtual void Init();                                // slot 036
    virtual void Suspend();                             // slot 037
    virtual void Resume();                              // slot 038
    virtual void ClearTarget();                         // slot 039
    virtual SKD_METHOD char UpdateParentCell(NiAVObject* a_object /* src: GUESS (high) (CommonLib UpdateParentCell param name) */); // slot 03A  sub_1405db710
    virtual void UpdatePosition();                      // slot 03B
    virtual SKD_METHOD __int64 GetAttachRoot();         // slot 03C  sub_1405dbb40
    virtual bool GetAttached();                         // slot 03D
    virtual void DetachImpl();                          // slot 03E

    // flat union member was: const ReferenceEffect_vtbl* vtbl;             // classhdr: vtable access

    ReferenceEffectController* controller;    // 30
    uint32_t target;                          // 38  ObjectRefHandle
    uint32_t aimAtTarget;                     // 3C  ObjectRefHandle
    bool finished;                            // 40
    bool ownController;                       // 41
    uint16_t pad42;                           // 42  std::uint16_t
    uint32_t pad44;                           // 44  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ReferenceEffect* Construct_1405dafd0();  // sub_1405dafd0
    SKD_METHOD ReferenceEffect* Construct_1405db020(long long* owner /* src: GUESS (medium) owner object whose virtual slots supply the refs */); // sub_1405db020
    SKD_METHOD void* Destruct();                        // sub_1405db120
    SKD_METHOD unsigned int Update_1405db4e0(float deltaTime /* src: GUESS (medium) */); // sub_1405db4e0
    SKD_METHOD long long LoadGame_1405db910(BGSLoadGameBuffer* buf); // sub_1405db910
    SKD_METHOD ReferenceEffect* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1405dbd90
    SKD_METHOD void ClearController();                  // sub_1405dbd00
    static SKD_METHOD void InstantiateHitEffects(ReferenceEffectController* self_1405db1a0, void* list__p); // sub_1405db1a0
    static SKD_METHOD void InitializeTransientHitEffect(BSTempEffect* self, float lifetime /* src: GUESS (high) */, unsigned char set /* src: GUESS (medium) */); // sub_1405db480
    SKD_METHOD bool CheckAge();                         // sub_1405db6e0
    static SKD_METHOD void GetAimVectorEndpoint(TESObjectREFR* apReference /* name src: FO4_PDB */, void* arEndPointOut__p); // sub_1405dbc40
    SKD_METHOD Actor* GetTargetActor();                 // sub_1405db670
};

static_assert(sizeof(ReferenceEffect) == 0x48, "ReferenceEffect layout");
static_assert(offsetof(ReferenceEffect, _refCount) == 0x08, "ReferenceEffect layout");
static_assert(offsetof(ReferenceEffect, unk0C) == 0x0C, "ReferenceEffect layout");
static_assert(offsetof(ReferenceEffect, lifetime) == 0x10, "ReferenceEffect layout");
static_assert(offsetof(ReferenceEffect, pad14) == 0x14, "ReferenceEffect layout");
static_assert(offsetof(ReferenceEffect, cell) == 0x18, "ReferenceEffect layout");
static_assert(offsetof(ReferenceEffect, age) == 0x20, "ReferenceEffect layout");
static_assert(offsetof(ReferenceEffect, initialized) == 0x24, "ReferenceEffect layout");
static_assert(offsetof(ReferenceEffect, pad25) == 0x25, "ReferenceEffect layout");
static_assert(offsetof(ReferenceEffect, pad26) == 0x26, "ReferenceEffect layout");
static_assert(offsetof(ReferenceEffect, effectID) == 0x28, "ReferenceEffect layout");
static_assert(offsetof(ReferenceEffect, pad2C) == 0x2C, "ReferenceEffect layout");
static_assert(offsetof(ReferenceEffect, controller) == 0x30, "ReferenceEffect layout");
static_assert(offsetof(ReferenceEffect, target) == 0x38, "ReferenceEffect layout");
static_assert(offsetof(ReferenceEffect, aimAtTarget) == 0x3C, "ReferenceEffect layout");
static_assert(offsetof(ReferenceEffect, finished) == 0x40, "ReferenceEffect layout");
static_assert(offsetof(ReferenceEffect, ownController) == 0x41, "ReferenceEffect layout");
static_assert(offsetof(ReferenceEffect, pad42) == 0x42, "ReferenceEffect layout");
static_assert(offsetof(ReferenceEffect, pad44) == 0x44, "ReferenceEffect layout");
