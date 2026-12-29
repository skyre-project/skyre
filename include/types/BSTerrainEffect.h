// BSTerrainEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTerrainEffect/BSTerrainEffect.cpp, src/engine/bscore/BSTerrainEffect/BSTerrainEffect_p2.cpp, src/engine/bscore/BSTerrainEffect/BSTerrainEffect_p3.cpp, src/engine/bscore/BSTerrainEffect/BSTerrainEffect_p5.cpp, src/engine/bscore/BSTerrainEffect/BSTerrainEffect_p4.cpp;
// keep it in step with the class file.
// REAL BASES: BSTempEffect at 00, BSTEventSink<PositionPlayerEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<PositionPlayerEvent>) at 30 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTempEffect=0, BSTEventSink<PositionPlayerEvent>=30
// inherit.py: was __vftable_BSTEventSink_ -> the vtable pointer of base BSTEventSink<PositionPlayerEvent> at 30
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTempEffect.h"
#include "types/BSTEvent.h"

struct PositionPlayerEvent;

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
struct bhkWorld;
struct BSTerrainEffect;

struct BSTerrainEffect_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSTerrainEffect* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSTerrainEffect* self);
    /* 002 */ void* (*GetRTTI)(BSTerrainEffect* self);
    /* 003 */ NiNode* (*AsNode)(BSTerrainEffect* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSTerrainEffect* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSTerrainEffect* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSTerrainEffect* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSTerrainEffect* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSTerrainEffect* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSTerrainEffect* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSTerrainEffect* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSTerrainEffect* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSTerrainEffect* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSTerrainEffect* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSTerrainEffect* self);
    /* 00F */ void* (*AsNiTriShape)(BSTerrainEffect* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSTerrainEffect* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSTerrainEffect* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSTerrainEffect* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSTerrainEffect* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSTerrainEffect* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSTerrainEffect* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSTerrainEffect* self);
    /* 017 */ NiObject* (*CreateClone)(BSTerrainEffect* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSTerrainEffect* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSTerrainEffect* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSTerrainEffect* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSTerrainEffect* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSTerrainEffect* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSTerrainEffect* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSTerrainEffect* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSTerrainEffect* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSTerrainEffect* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSTerrainEffect* self);
    /* 022 */ void* (*GetGroup)(BSTerrainEffect* self);
    /* 023 */ void (*SetGroup)(BSTerrainEffect* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSTerrainEffect* self);
    /* 025 */ void (*Initialize)(BSTerrainEffect* self);
    /* 026 */ void (*Attach)(BSTerrainEffect* self);
    /* 027 */ void (*Detach)(BSTerrainEffect* self);
    /* 028 */ bool (*Update)(BSTerrainEffect* self, float arg1);
    /* 029 */ NiAVObject* (*Get3D)(BSTerrainEffect* self);
    /* 02A */ bool (*GetManagerHandlesSaveLoad)(BSTerrainEffect* self);
    /* 02B */ bool (*GetClearWhenCellIsUnloaded)(BSTerrainEffect* self);
    /* 02C */ void* GetType;
    /* 02D */ void (*SaveGame)(BSTerrainEffect* self, BGSSaveGameBuffer* buf);
    /* 02E */ void (*LoadGame)(BSTerrainEffect* self, BGSLoadGameBuffer* buf);
    /* 02F */ void (*FinishLoadGame)(BSTerrainEffect* self, BGSLoadGameBuffer* buf);
    /* 030 */ bool (*IsInterfaceEffect)(BSTerrainEffect* self);
    /* 031 */ void (*SetInterfaceEffect)(BSTerrainEffect* self, bool set);
    /* 032 */ bool (*GetStackable)(BSTerrainEffect* self);
    /* 033 */ bool (*GetStackableMatch)(BSTerrainEffect* self, BSTempEffect* effect);
    /* 034 */ void (*Push)(BSTerrainEffect* self);
    /* 035 */ void (*Pop)(BSTerrainEffect* self);
    /* 036 */ void* SetupTerrainEffect;  // src: FO4_PDB
};
static_assert(sizeof(BSTerrainEffect_vtbl) == 0x1B8, "BSTerrainEffect vtable");

struct BSTerrainEffect : public BSTempEffect, public BSTEventSinkT<PositionPlayerEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTerrainEffect();                  // slot 000
    virtual bool Update(float arg1) override;           // slot 028  retail: sub_1404b7820
    virtual bool GetManagerHandlesSaveLoad() override;  // slot 02A  retail: sub_1404b7c40
    virtual void GetType() override;                    // slot 02C  retail: sub_1404b8a40
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf) override; // slot 02D  sub_1404b78c0
    virtual void LoadGame(BGSLoadGameBuffer* buf) override; // slot 02E  retail: sub_1404b7a60
    virtual uint8_t SetupTerrainEffect(int64_t a2, void* a3, uint32_t a4); // slot 036  signature: slot_sigs.csv (VCR2 GUESS: 1 raw call site(s) agree (arity, argument kinds); 1 retail implementation(s) read no more)
    virtual BSEventNotifyControl ProcessEvent(const PositionPlayerEvent* a_event, BSTEventSourceT<PositionPlayerEvent>* a_eventSource) override; // base BSTEventSink<PositionPlayerEvent> at 30, slot 001  retail: sub_1404b7c50

    // flat union member was: const BSTerrainEffect_vtbl* vtbl;             // classhdr: vtable access

    clib::NiQuaternion orientation;           // 38  NiQuaternion
    clib::NiPoint3 location;                  // 48  NiPoint3
    uint32_t pad54;                           // 54  std::uint32_t
    clib::BSTArray<void> terrainAdjustments;  // 58  BSTArray<BoneAdjustment>
    clib::BSTArray<void> dynamicAdjustments;  // 70  BSTArray<BoneAdjustment>
    NiAVObject* model;                        // 88  NiPointer<NiAVObject>
    clib::BSResource__ID modelID;             // 90  BSResource::ID
    uint32_t target;                          // 9C  ObjectRefHandle
    bhkWorld* physicsWorld;                   // A0  NiPointer<bhkWorld>
    uint32_t collisionFilter;                 // A8  std::uint32_t
    uint32_t padAC;                           // AC  std::uint32_t
    NiAVObject* followNode;                   // B0  NiPointer<NiAVObject>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct();                       // sub_1404b6ec0
    SKD_METHOD void BeginEffect();                      // sub_1404b7170
    SKD_METHOD char SetFollowNode(volatile long* newRef /* src: GUESS (medium) */); // sub_1404b7590
    SKD_METHOD unsigned int SetupTerrainEffect(void* refProbe /* src: GUESS (low) */, unsigned* targetHandle /* src: GUESS (medium) */, int collisionFilter /* src: GUESS (medium) */); // sub_1404b76f0
    SKD_METHOD unsigned int Update_1404b7820(float deltaTime /* src: GUESS (medium) */); // sub_1404b7820
    SKD_METHOD BSTerrainEffect* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1404b8680
    SKD_METHOD int LoadGame_1404b7a60(BGSLoadGameBuffer* buf /* src: GUESS (medium) */); // sub_1404b7a60
    SKD_METHOD bool InitializeModel(char* request /* src: GUESS (medium) */); // sub_1404b7ee0
    SKD_METHOD void** ReleaseResources();               // sub_1404b6fd0
    SKD_METHOD void SampleAdjustments(void* instances__p); // sub_1404b7c60
    SKD_METHOD void ApplyAdjustments();                 // sub_1404b7de0
};

static_assert(sizeof(BSTerrainEffect) == 0xB8, "BSTerrainEffect layout");
static_assert(offsetof(BSTerrainEffect, _refCount) == 0x08, "BSTerrainEffect layout");
static_assert(offsetof(BSTerrainEffect, unk0C) == 0x0C, "BSTerrainEffect layout");
static_assert(offsetof(BSTerrainEffect, lifetime) == 0x10, "BSTerrainEffect layout");
static_assert(offsetof(BSTerrainEffect, pad14) == 0x14, "BSTerrainEffect layout");
static_assert(offsetof(BSTerrainEffect, cell) == 0x18, "BSTerrainEffect layout");
static_assert(offsetof(BSTerrainEffect, age) == 0x20, "BSTerrainEffect layout");
static_assert(offsetof(BSTerrainEffect, initialized) == 0x24, "BSTerrainEffect layout");
static_assert(offsetof(BSTerrainEffect, pad25) == 0x25, "BSTerrainEffect layout");
static_assert(offsetof(BSTerrainEffect, pad26) == 0x26, "BSTerrainEffect layout");
static_assert(offsetof(BSTerrainEffect, effectID) == 0x28, "BSTerrainEffect layout");
static_assert(offsetof(BSTerrainEffect, pad2C) == 0x2C, "BSTerrainEffect layout");
// inherit.py: base BSTEventSink<PositionPlayerEvent> at 0x30 (was offsetof(BSTerrainEffect, __vftable_BSTEventSink_); `inherit.py verify` checks it)
static_assert(offsetof(BSTerrainEffect, orientation) == 0x38, "BSTerrainEffect layout");
static_assert(offsetof(BSTerrainEffect, location) == 0x48, "BSTerrainEffect layout");
static_assert(offsetof(BSTerrainEffect, pad54) == 0x54, "BSTerrainEffect layout");
static_assert(offsetof(BSTerrainEffect, terrainAdjustments) == 0x58, "BSTerrainEffect layout");
static_assert(offsetof(BSTerrainEffect, dynamicAdjustments) == 0x70, "BSTerrainEffect layout");
static_assert(offsetof(BSTerrainEffect, model) == 0x88, "BSTerrainEffect layout");
static_assert(offsetof(BSTerrainEffect, modelID) == 0x90, "BSTerrainEffect layout");
static_assert(offsetof(BSTerrainEffect, target) == 0x9C, "BSTerrainEffect layout");
static_assert(offsetof(BSTerrainEffect, physicsWorld) == 0xA0, "BSTerrainEffect layout");
static_assert(offsetof(BSTerrainEffect, collisionFilter) == 0xA8, "BSTerrainEffect layout");
static_assert(offsetof(BSTerrainEffect, padAC) == 0xAC, "BSTerrainEffect layout");
static_assert(offsetof(BSTerrainEffect, followNode) == 0xB0, "BSTerrainEffect layout");
