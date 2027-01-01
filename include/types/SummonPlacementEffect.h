// SummonPlacementEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/SummonPlacementEffect/SummonPlacementEffect.cpp, src/game/magic/SummonPlacementEffect/SummonPlacementEffect_p2.cpp;
// keep it in step with the class file.
// REAL BASES: ReferenceEffect at 00, SimpleAnimationGraphManagerHolder at 48, BSTEventSink<BSAnimationGraphEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BSAnimationGraphEvent>) at 60 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ReferenceEffect=0, SimpleAnimationGraphManagerHolder=48, BSTEventSink<BSAnimationGraphEvent>=60
// inherit.py: was __vftable_BSTEventSink_ -> the vtable pointer of base BSTEventSink<BSAnimationGraphEvent> at 60
// inherit.py: was __vftable_SimpleAnimationGraphManagerHolder_ -> the vtable pointer of base SimpleAnimationGraphManagerHolder at 48
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ReferenceEffect.h"
#include "types/SimpleAnimationGraphManagerHolder.h"
#include "types/BSTEvent.h"

struct BGSArtObject;
struct BGSArtObjectCloneTask;
struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct BSAnimationGraphManager;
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
struct SimpleAnimationGraphManagerLoadingTask;
struct TESObjectCELL;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct SummonPlacementEffect;

struct BSAnimationGraphEvent;  // classhdr: method type
struct SummonPlacementEffect_vtbl {
    /* 000 */ void* (*__vecDelDtor)(SummonPlacementEffect* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(SummonPlacementEffect* self);
    /* 002 */ void* (*GetRTTI)(SummonPlacementEffect* self);
    /* 003 */ NiNode* (*AsNode)(SummonPlacementEffect* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(SummonPlacementEffect* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(SummonPlacementEffect* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(SummonPlacementEffect* self);
    /* 007 */ BSGeometry* (*AsGeometry)(SummonPlacementEffect* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(SummonPlacementEffect* self);
    /* 009 */ BSTriShape* (*AsTriShape)(SummonPlacementEffect* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(SummonPlacementEffect* self);
    /* 00B */ void* (*AsSubIndexTriShape)(SummonPlacementEffect* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(SummonPlacementEffect* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(SummonPlacementEffect* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(SummonPlacementEffect* self);
    /* 00F */ void* (*AsNiTriShape)(SummonPlacementEffect* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(SummonPlacementEffect* self);
    /* 011 */ BSLines* (*AsLinesGeom)(SummonPlacementEffect* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(SummonPlacementEffect* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(SummonPlacementEffect* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(SummonPlacementEffect* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(SummonPlacementEffect* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(SummonPlacementEffect* self);
    /* 017 */ NiObject* (*CreateClone)(SummonPlacementEffect* self, void* cloning);
    /* 018 */ void (*LoadBinary)(SummonPlacementEffect* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(SummonPlacementEffect* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(SummonPlacementEffect* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(SummonPlacementEffect* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(SummonPlacementEffect* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(SummonPlacementEffect* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(SummonPlacementEffect* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(SummonPlacementEffect* self);
    /* 020 */ void* (*GetStreamableRTTI)(SummonPlacementEffect* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(SummonPlacementEffect* self);
    /* 022 */ void* (*GetGroup)(SummonPlacementEffect* self);
    /* 023 */ void (*SetGroup)(SummonPlacementEffect* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(SummonPlacementEffect* self);
    /* 025 */ void (*Initialize)(SummonPlacementEffect* self);
    /* 026 */ void (*Attach)(SummonPlacementEffect* self);
    /* 027 */ void (*Detach)(SummonPlacementEffect* self);
    /* 028 */ bool (*Update)(SummonPlacementEffect* self, float arg1);
    /* 029 */ NiAVObject* (*Get3D)(SummonPlacementEffect* self);
    /* 02A */ bool (*GetManagerHandlesSaveLoad)(SummonPlacementEffect* self);
    /* 02B */ bool (*GetClearWhenCellIsUnloaded)(SummonPlacementEffect* self);
    /* 02C */ void* GetType;
    /* 02D */ void (*SaveGame)(SummonPlacementEffect* self, BGSSaveGameBuffer* buf);
    /* 02E */ void (*LoadGame)(SummonPlacementEffect* self, BGSLoadGameBuffer* buf);
    /* 02F */ void (*FinishLoadGame)(SummonPlacementEffect* self, BGSLoadGameBuffer* buf);
    /* 030 */ bool (*IsInterfaceEffect)(SummonPlacementEffect* self);
    /* 031 */ void (*SetInterfaceEffect)(SummonPlacementEffect* self, bool set);
    /* 032 */ bool (*GetStackable)(SummonPlacementEffect* self);
    /* 033 */ bool (*GetStackableMatch)(SummonPlacementEffect* self, BSTempEffect* effect);
    /* 034 */ void (*Push)(SummonPlacementEffect* self);
    /* 035 */ void (*Pop)(SummonPlacementEffect* self);
    /* 036 */ void (*Init)(SummonPlacementEffect* self);
    /* 037 */ void (*Suspend)(SummonPlacementEffect* self);
    /* 038 */ void (*Resume)(SummonPlacementEffect* self);
    /* 039 */ void (*ClearTarget)(SummonPlacementEffect* self);
    /* 03A */ void (*UpdateParentCell)(SummonPlacementEffect* self, NiAVObject* object);
    /* 03B */ void (*UpdatePosition)(SummonPlacementEffect* self);
    /* 03C */ NiAVObject* (*GetAttachRoot)(SummonPlacementEffect* self);
    /* 03D */ bool (*GetAttached)(SummonPlacementEffect* self);
    /* 03E */ void (*DetachImpl)(SummonPlacementEffect* self);
};
static_assert(sizeof(SummonPlacementEffect_vtbl) == 0x1F8, "SummonPlacementEffect vtable");

struct SummonPlacementEffect : public ReferenceEffect, public SimpleAnimationGraphManagerHolder, public BSTEventSinkT<BSAnimationGraphEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SummonPlacementEffect();            // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1405e5340
    virtual bool Update(float arg1) override;           // slot 028  retail: sub_1405e4950
    virtual void GetType() override;                    // slot 02C  retail: sub_1405e5350
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) override; // slot 02D  sub_1405e4a50
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (high) */) override; // slot 02E  sub_1405e4b40
    virtual SKD_METHOD void FinishLoadGame(BGSLoadGameBuffer* buf) override; // slot 02F  sub_1405e4c60
    virtual void Init() override;                       // slot 036  retail: sub_1405e48e0

    // flat union member was: const SummonPlacementEffect_vtbl* vtbl;       // classhdr: vtable access

    BGSArtObject* artObject;                  // 68
    clib::NiPoint3 location;                  // 70  NiPoint3
    uint32_t pad7C;                           // 7C  std::uint32_t
    NiAVObject* artObject3D;                  // 80  NiPointer<NiAVObject>
    clib::BGSLoadGameSubBuffer loadedDataSubBuffer; // 88  BGSLoadGameSubBuffer
    BGSArtObjectCloneTask* cloneTask;         // 90  BSTSmartPointer<BGSArtObjectCloneTask>
    bool animationComplete;                   // 98
    unsigned char _pad_99[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD SummonPlacementEffect* Construct_1405e46a0(int* arLocation /* name src: FO4_PDB */, long long* arController /* name src: FO4_PDB */); // sub_1405e46a0
    SKD_METHOD void** DtorBody();                       // sub_1405e4760
    SKD_METHOD char Init_1405e48e0();                   // sub_1405e48e0
    SKD_METHOD unsigned int Update_1405e4950(float deltaTime /* src: GUESS (high) */); // sub_1405e4950
    virtual SKD_METHOD BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* event_ /* src: GUESS (medium) */, BSTEventSourceT<BSAnimationGraphEvent>* a_eventSource) override; // base BSTEventSink<BSAnimationGraphEvent> at 60, slot 001  sub_1405e4db0
    SKD_METHOD char SetupAnimEventSinks(long long* arspAnimGraph /* name src: FO4_PDB */);           // sub_1405e5080
    __declspec(noinline) SummonPlacementEffect* Construct_1405e5120(); // sub_1405e5120
    SKD_METHOD SummonPlacementEffect* DeletingDtor(unsigned int flags);       // sub_1405e5300
    SKD_METHOD bool CheckArtReady();                    // sub_1405e4ee0
};

static_assert(sizeof(SummonPlacementEffect) == 0xA0, "SummonPlacementEffect layout");
static_assert(offsetof(SummonPlacementEffect, _refCount) == 0x08, "SummonPlacementEffect layout");
static_assert(offsetof(SummonPlacementEffect, unk0C) == 0x0C, "SummonPlacementEffect layout");
static_assert(offsetof(SummonPlacementEffect, lifetime) == 0x10, "SummonPlacementEffect layout");
static_assert(offsetof(SummonPlacementEffect, pad14) == 0x14, "SummonPlacementEffect layout");
static_assert(offsetof(SummonPlacementEffect, cell) == 0x18, "SummonPlacementEffect layout");
static_assert(offsetof(SummonPlacementEffect, age) == 0x20, "SummonPlacementEffect layout");
static_assert(offsetof(SummonPlacementEffect, initialized) == 0x24, "SummonPlacementEffect layout");
static_assert(offsetof(SummonPlacementEffect, pad25) == 0x25, "SummonPlacementEffect layout");
static_assert(offsetof(SummonPlacementEffect, pad26) == 0x26, "SummonPlacementEffect layout");
static_assert(offsetof(SummonPlacementEffect, effectID) == 0x28, "SummonPlacementEffect layout");
static_assert(offsetof(SummonPlacementEffect, pad2C) == 0x2C, "SummonPlacementEffect layout");
static_assert(offsetof(SummonPlacementEffect, controller) == 0x30, "SummonPlacementEffect layout");
static_assert(offsetof(SummonPlacementEffect, target) == 0x38, "SummonPlacementEffect layout");
static_assert(offsetof(SummonPlacementEffect, aimAtTarget) == 0x3C, "SummonPlacementEffect layout");
static_assert(offsetof(SummonPlacementEffect, finished) == 0x40, "SummonPlacementEffect layout");
static_assert(offsetof(SummonPlacementEffect, ownController) == 0x41, "SummonPlacementEffect layout");
static_assert(offsetof(SummonPlacementEffect, pad42) == 0x42, "SummonPlacementEffect layout");
static_assert(offsetof(SummonPlacementEffect, pad44) == 0x44, "SummonPlacementEffect layout");
// inherit.py: base SimpleAnimationGraphManagerHolder at 0x48 (was offsetof(SummonPlacementEffect, __vftable_SimpleAnimationGraphManagerHolder_); `inherit.py verify` checks it)
static_assert(offsetof(SummonPlacementEffect, animationGraphManager) == 0x50, "SummonPlacementEffect layout");
static_assert(offsetof(SummonPlacementEffect, loadingTask) == 0x58, "SummonPlacementEffect layout");
// inherit.py: base BSTEventSink<BSAnimationGraphEvent> at 0x60 (was offsetof(SummonPlacementEffect, __vftable_BSTEventSink_); `inherit.py verify` checks it)
static_assert(offsetof(SummonPlacementEffect, artObject) == 0x68, "SummonPlacementEffect layout");
static_assert(offsetof(SummonPlacementEffect, location) == 0x70, "SummonPlacementEffect layout");
static_assert(offsetof(SummonPlacementEffect, pad7C) == 0x7C, "SummonPlacementEffect layout");
static_assert(offsetof(SummonPlacementEffect, artObject3D) == 0x80, "SummonPlacementEffect layout");
static_assert(offsetof(SummonPlacementEffect, loadedDataSubBuffer) == 0x88, "SummonPlacementEffect layout");
static_assert(offsetof(SummonPlacementEffect, cloneTask) == 0x90, "SummonPlacementEffect layout");
static_assert(offsetof(SummonPlacementEffect, animationComplete) == 0x98, "SummonPlacementEffect layout");
