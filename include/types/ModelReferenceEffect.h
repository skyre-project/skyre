// ModelReferenceEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/ModelReferenceEffect/ModelReferenceEffect.cpp, src/game/magic/ModelReferenceEffect/ModelReferenceEffect_p2.cpp, src/game/magic/ModelReferenceEffect/ModelReferenceEffect_p3.cpp;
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
struct ModelReferenceEffect;

struct BSAnimationGraphEvent;  // classhdr: method type
struct ModelReferenceEffect_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ModelReferenceEffect* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(ModelReferenceEffect* self);
    /* 002 */ void* (*GetRTTI)(ModelReferenceEffect* self);
    /* 003 */ NiNode* (*AsNode)(ModelReferenceEffect* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(ModelReferenceEffect* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(ModelReferenceEffect* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(ModelReferenceEffect* self);
    /* 007 */ BSGeometry* (*AsGeometry)(ModelReferenceEffect* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(ModelReferenceEffect* self);
    /* 009 */ BSTriShape* (*AsTriShape)(ModelReferenceEffect* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(ModelReferenceEffect* self);
    /* 00B */ void* (*AsSubIndexTriShape)(ModelReferenceEffect* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(ModelReferenceEffect* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(ModelReferenceEffect* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(ModelReferenceEffect* self);
    /* 00F */ void* (*AsNiTriShape)(ModelReferenceEffect* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(ModelReferenceEffect* self);
    /* 011 */ BSLines* (*AsLinesGeom)(ModelReferenceEffect* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(ModelReferenceEffect* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(ModelReferenceEffect* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(ModelReferenceEffect* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(ModelReferenceEffect* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(ModelReferenceEffect* self);
    /* 017 */ NiObject* (*CreateClone)(ModelReferenceEffect* self, void* cloning);
    /* 018 */ void (*LoadBinary)(ModelReferenceEffect* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(ModelReferenceEffect* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(ModelReferenceEffect* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(ModelReferenceEffect* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(ModelReferenceEffect* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(ModelReferenceEffect* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(ModelReferenceEffect* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(ModelReferenceEffect* self);
    /* 020 */ void* (*GetStreamableRTTI)(ModelReferenceEffect* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(ModelReferenceEffect* self);
    /* 022 */ void* (*GetGroup)(ModelReferenceEffect* self);
    /* 023 */ void (*SetGroup)(ModelReferenceEffect* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(ModelReferenceEffect* self);
    /* 025 */ void (*Initialize)(ModelReferenceEffect* self);
    /* 026 */ void (*Attach)(ModelReferenceEffect* self);
    /* 027 */ void (*Detach)(ModelReferenceEffect* self);
    /* 028 */ bool (*Update)(ModelReferenceEffect* self, float arg1);
    /* 029 */ NiAVObject* (*Get3D)(ModelReferenceEffect* self);
    /* 02A */ bool (*GetManagerHandlesSaveLoad)(ModelReferenceEffect* self);
    /* 02B */ bool (*GetClearWhenCellIsUnloaded)(ModelReferenceEffect* self);
    /* 02C */ void* GetType;
    /* 02D */ void (*SaveGame)(ModelReferenceEffect* self, BGSSaveGameBuffer* buf);
    /* 02E */ void (*LoadGame)(ModelReferenceEffect* self, BGSLoadGameBuffer* buf);
    /* 02F */ void (*FinishLoadGame)(ModelReferenceEffect* self, BGSLoadGameBuffer* buf);
    /* 030 */ bool (*IsInterfaceEffect)(ModelReferenceEffect* self);
    /* 031 */ void (*SetInterfaceEffect)(ModelReferenceEffect* self, bool set);
    /* 032 */ bool (*GetStackable)(ModelReferenceEffect* self);
    /* 033 */ bool (*GetStackableMatch)(ModelReferenceEffect* self, BSTempEffect* effect);
    /* 034 */ void (*Push)(ModelReferenceEffect* self);
    /* 035 */ void (*Pop)(ModelReferenceEffect* self);
    /* 036 */ void (*Init)(ModelReferenceEffect* self);
    /* 037 */ void (*Suspend)(ModelReferenceEffect* self);
    /* 038 */ void (*Resume)(ModelReferenceEffect* self);
    /* 039 */ void (*ClearTarget)(ModelReferenceEffect* self);
    /* 03A */ void (*UpdateParentCell)(ModelReferenceEffect* self, NiAVObject* object);
    /* 03B */ void (*UpdatePosition)(ModelReferenceEffect* self);
    /* 03C */ NiAVObject* (*GetAttachRoot)(ModelReferenceEffect* self);
    /* 03D */ bool (*GetAttached)(ModelReferenceEffect* self);
    /* 03E */ void (*DetachImpl)(ModelReferenceEffect* self);
};
static_assert(sizeof(ModelReferenceEffect_vtbl) == 0x1F8, "ModelReferenceEffect vtable");

struct ModelReferenceEffect : public ReferenceEffect, public SimpleAnimationGraphManagerHolder, public BSTEventSinkT<BSAnimationGraphEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ModelReferenceEffect();             // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1405d8900
    virtual bool Update(float arg1) override;           // slot 028  retail: sub_1405d6b70
    virtual SKD_METHOD NiAVObject* Get3D() override;    // slot 029  sub_1405d6a40
    virtual void GetType() override;                    // slot 02C  retail: sub_1405d8910
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) override; // slot 02D  sub_1405d7520
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (high) */) override; // slot 02E  sub_1405d7650
    virtual void Init() override;                       // slot 036  retail: sub_1405d6a50
    virtual char UpdateParentCell(NiAVObject* a_object /* src: GUESS (high) (CommonLib UpdateParentCell param name) */) override; // slot 03A  retail: sub_1405d74e0
    virtual SKD_METHOD void UpdatePosition() override;  // slot 03B  sub_1405d6e20
    virtual __int64 GetAttachRoot() override;           // slot 03C  retail: sub_1405d7500
    virtual SKD_METHOD bool GetAttached() override;     // slot 03D  sub_1405d77c0
    virtual SKD_METHOD void DetachImpl() override;      // slot 03E  sub_1405d77d0

    // flat union member was: const ModelReferenceEffect_vtbl* vtbl;        // classhdr: vtable access

    clib::RefAttachTechniqueInput hitEffectArtData; // 68  RefAttachTechniqueInput
    clib::BGSLoadGameSubBuffer loadGameSubBuffer; // B0  BGSLoadGameSubBuffer
    BGSArtObject* artObject;                  // B8
    BGSArtObjectCloneTask* cloneTask;         // C0  BSTSmartPointer<BGSArtObjectCloneTask>
    NiAVObject* artObject3D;                  // C8  NiPointer<NiAVObject>
    uint32_t flags;                           // D0  REX::TEnumSet<Flags, std::uint32_t>
    uint32_t padD4;                           // D4  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ModelReferenceEffect* Construct_1405d67d0(); // sub_1405d67d0
    SKD_METHOD ModelReferenceEffect* Construct_1405d6890(long long* target /* src: GUESS (medium) */); // sub_1405d6890
    __declspec(noinline) void* Destruct_1405d6970();              // sub_1405d6970
    SKD_METHOD unsigned int Init_1405d6a50();           // sub_1405d6a50
    SKD_METHOD unsigned int Update_1405d6b70(float deltaTime /* src: GUESS (medium) */); // sub_1405d6b70
    virtual SKD_METHOD BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* event_ /* src: GUESS (medium) */, BSTEventSourceT<BSAnimationGraphEvent>* a_eventSource) override; // base BSTEventSink<BSAnimationGraphEvent> at 60, slot 001  sub_1405d7770
    SKD_METHOD void PostChangeAnimationManager(char** oldGraph /* src: GUESS (medium) */, char** newGraph /* src: GUESS (medium) */);           // sub_1405d80a0
    SKD_METHOD unsigned int CreateAnimationChannels(char* animGraphChannels__p /* src: GUESS (high) */);           // sub_1405d8150
    SKD_METHOD bool SetupAnimEventSinks(long long* animGraphRef /* src: GUESS (medium) */);           // sub_1405d82e0
    SKD_METHOD ModelReferenceEffect* DeletingDtor(unsigned int flags);       // sub_1405d87d0
    SKD_METHOD char AttachHitEffectArt();               // sub_1405d78f0
    SKD_METHOD long long DetachHitEffectArt();          // sub_1405d7a90
    SKD_METHOD char CheckArtReady();                    // sub_1405d7c00
    SKD_METHOD void RestoreLoadedAnimationData();       // sub_1405d84e0
    SKD_METHOD void Destruct_1405d8790();               // sub_1405d8790
    SKD_METHOD void SwitchFirstThirdPerson();           // sub_1405d7b60
    SKD_METHOD void Shutdown();                         // sub_1405d83b0
};

static_assert(sizeof(ModelReferenceEffect) == 0xD8, "ModelReferenceEffect layout");
static_assert(offsetof(ModelReferenceEffect, _refCount) == 0x08, "ModelReferenceEffect layout");
static_assert(offsetof(ModelReferenceEffect, unk0C) == 0x0C, "ModelReferenceEffect layout");
static_assert(offsetof(ModelReferenceEffect, lifetime) == 0x10, "ModelReferenceEffect layout");
static_assert(offsetof(ModelReferenceEffect, pad14) == 0x14, "ModelReferenceEffect layout");
static_assert(offsetof(ModelReferenceEffect, cell) == 0x18, "ModelReferenceEffect layout");
static_assert(offsetof(ModelReferenceEffect, age) == 0x20, "ModelReferenceEffect layout");
static_assert(offsetof(ModelReferenceEffect, initialized) == 0x24, "ModelReferenceEffect layout");
static_assert(offsetof(ModelReferenceEffect, pad25) == 0x25, "ModelReferenceEffect layout");
static_assert(offsetof(ModelReferenceEffect, pad26) == 0x26, "ModelReferenceEffect layout");
static_assert(offsetof(ModelReferenceEffect, effectID) == 0x28, "ModelReferenceEffect layout");
static_assert(offsetof(ModelReferenceEffect, pad2C) == 0x2C, "ModelReferenceEffect layout");
static_assert(offsetof(ModelReferenceEffect, controller) == 0x30, "ModelReferenceEffect layout");
static_assert(offsetof(ModelReferenceEffect, target) == 0x38, "ModelReferenceEffect layout");
static_assert(offsetof(ModelReferenceEffect, aimAtTarget) == 0x3C, "ModelReferenceEffect layout");
static_assert(offsetof(ModelReferenceEffect, finished) == 0x40, "ModelReferenceEffect layout");
static_assert(offsetof(ModelReferenceEffect, ownController) == 0x41, "ModelReferenceEffect layout");
static_assert(offsetof(ModelReferenceEffect, pad42) == 0x42, "ModelReferenceEffect layout");
static_assert(offsetof(ModelReferenceEffect, pad44) == 0x44, "ModelReferenceEffect layout");
// inherit.py: base SimpleAnimationGraphManagerHolder at 0x48 (was offsetof(ModelReferenceEffect, __vftable_SimpleAnimationGraphManagerHolder_); `inherit.py verify` checks it)
static_assert(offsetof(ModelReferenceEffect, animationGraphManager) == 0x50, "ModelReferenceEffect layout");
static_assert(offsetof(ModelReferenceEffect, loadingTask) == 0x58, "ModelReferenceEffect layout");
// inherit.py: base BSTEventSink<BSAnimationGraphEvent> at 0x60 (was offsetof(ModelReferenceEffect, __vftable_BSTEventSink_); `inherit.py verify` checks it)
static_assert(offsetof(ModelReferenceEffect, hitEffectArtData) == 0x68, "ModelReferenceEffect layout");
static_assert(offsetof(ModelReferenceEffect, loadGameSubBuffer) == 0xB0, "ModelReferenceEffect layout");
static_assert(offsetof(ModelReferenceEffect, artObject) == 0xB8, "ModelReferenceEffect layout");
static_assert(offsetof(ModelReferenceEffect, cloneTask) == 0xC0, "ModelReferenceEffect layout");
static_assert(offsetof(ModelReferenceEffect, artObject3D) == 0xC8, "ModelReferenceEffect layout");
static_assert(offsetof(ModelReferenceEffect, flags) == 0xD0, "ModelReferenceEffect layout");
static_assert(offsetof(ModelReferenceEffect, padD4) == 0xD4, "ModelReferenceEffect layout");
