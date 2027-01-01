// ActiveEffectReferenceEffectController -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/ActiveEffectReferenceEffectController/ActiveEffectReferenceEffectController.cpp;
// keep it in step with the class file.
// REAL BASES: ReferenceEffectController at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ReferenceEffectController=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ReferenceEffectController.h"

struct ActiveEffect;
struct BGSArtObject;
struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct NiAVObject;
struct NiNode;
struct ReferenceEffect;
struct TESEffectShader;
struct TESObjectREFR;
struct ActiveEffectReferenceEffectController;

struct ActiveEffectReferenceEffectController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ActiveEffectReferenceEffectController* self, unsigned int flags);
    /* 001 */ void (*HandleEvent)(ActiveEffectReferenceEffectController* self, void* event);
    /* 002 */ float (*GetElapsedTime)(ActiveEffectReferenceEffectController* self);
    /* 003 */ float (*GetScale)(ActiveEffectReferenceEffectController* self);
    /* 004 */ void (*SwitchAttachedRoot)(ActiveEffectReferenceEffectController* self, NiNode* root, NiNode* attachRoot);
    /* 005 */ void* (*GetSourcePosition)(ActiveEffectReferenceEffectController* self);
    /* 006 */ bool (*GetUseSourcePosition)(ActiveEffectReferenceEffectController* self);
    /* 007 */ bool (*GetNoInitialFlare)(ActiveEffectReferenceEffectController* self);
    /* 008 */ bool (*GetEffectPersists)(ActiveEffectReferenceEffectController* self);
    /* 009 */ bool (*GetGoryVisuals)(ActiveEffectReferenceEffectController* self);
    /* 00A */ void (*RemoveHitEffect)(ActiveEffectReferenceEffectController* self, ReferenceEffect* refEffect);
    /* 00B */ TESObjectREFR* (*GetTargetReference)(ActiveEffectReferenceEffectController* self);
    /* 00C */ BGSArtObject* (*GetHitEffectArt)(ActiveEffectReferenceEffectController* self);
    /* 00D */ TESEffectShader* (*GetHitEffectShader)(ActiveEffectReferenceEffectController* self);
    /* 00E */ bool (*GetManagerHandlesSaveLoad)(ActiveEffectReferenceEffectController* self);
    /* 00F */ NiAVObject* (*GetAttachRoot)(ActiveEffectReferenceEffectController* self);
    /* 010 */ float (*GetParticleAttachExtent)(ActiveEffectReferenceEffectController* self);
    /* 011 */ bool (*GetUseParticleAttachExtent)(ActiveEffectReferenceEffectController* self);
    /* 012 */ bool (*GetDoParticles)(ActiveEffectReferenceEffectController* self);
    /* 013 */ bool (*GetParticlesUseLocalSpace)(ActiveEffectReferenceEffectController* self);
    /* 014 */ bool (*GetUseRootWorldRotate)(ActiveEffectReferenceEffectController* self);
    /* 015 */ bool (*GetIsRootActor)(ActiveEffectReferenceEffectController* self);
    /* 016 */ bool (*GetClearWhenCellIsUnloaded)(ActiveEffectReferenceEffectController* self);
    /* 017 */ bool (*EffectShouldFaceTarget)(ActiveEffectReferenceEffectController* self);
    /* 018 */ TESObjectREFR* (*GetFacingTarget)(ActiveEffectReferenceEffectController* self);
    /* 019 */ bool (*GetShaderUseParentCell)(ActiveEffectReferenceEffectController* self);
    /* 01A */ bool (*EffectAttachesToCamera)(ActiveEffectReferenceEffectController* self);
    /* 01B */ bool (*EffectRotatesWithCamera)(ActiveEffectReferenceEffectController* self);
    /* 01C */ bool (*GetAllowTargetRoot)(ActiveEffectReferenceEffectController* self);
    /* 01D */ bool (*IsReadyForAttach)(ActiveEffectReferenceEffectController* self);
    /* 01E */ void (*SetWindPoint)(ActiveEffectReferenceEffectController* self, void* point);
    /* 01F */ void* (*GetWindPoint)(ActiveEffectReferenceEffectController* self);
    /* 020 */ bool (*GetAllowNo3D)(ActiveEffectReferenceEffectController* self);
    /* 021 */ void (*SaveGame)(ActiveEffectReferenceEffectController* self, BGSSaveGameBuffer* buf);
    /* 022 */ void (*LoadGame)(ActiveEffectReferenceEffectController* self, BGSLoadGameBuffer* buf);
};
static_assert(sizeof(ActiveEffectReferenceEffectController_vtbl) == 0x118, "ActiveEffectReferenceEffectController vtable");

struct ShaderReferenceEffect;  // classhdr: method type
struct ActiveEffectReferenceEffectController : public ReferenceEffectController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ActiveEffectReferenceEffectController(); // slot 000
    virtual SKD_METHOD void HandleEvent(void* b) override; // slot 001  sub_1405dc6b0
    virtual float GetElapsedTime() override;            // slot 002  retail: sub_1405dc6d0
    virtual SKD_METHOD float GetScale() override;       // slot 003  sub_1405dc6e0
    virtual void SwitchAttachedRoot(NiNode* root, NiNode* attachRoot) override; // slot 004  retail: sub_1405dc740
    virtual void* GetSourcePosition() override;         // slot 005  retail: sub_1405dc760
    virtual SKD_METHOD bool GetUseSourcePosition() override; // slot 006  sub_1405dc780
    virtual bool GetNoInitialFlare() override;          // slot 007  retail: sub_1405dc7f0
    virtual bool GetEffectPersists() override;          // slot 008  retail: sub_1405dc810
    virtual bool GetGoryVisuals() override;             // slot 009  retail: sub_1405dc830
    virtual void RemoveHitEffect(ReferenceEffect* refEffect) override; // slot 00A  retail: sub_1405dc850
    virtual __declspec(noinline) TESObjectREFR* GetTargetReference() override; // slot 00B  sub_1405dc8e0
    virtual SKD_METHOD BGSArtObject* GetHitEffectArt() override; // slot 00C  sub_1405dc950
    virtual SKD_METHOD TESEffectShader* GetHitEffectShader() override; // slot 00D  sub_1405dc990
    virtual bool GetManagerHandlesSaveLoad() override;  // slot 00E  retail: sub_1405dc9d0
    virtual SKD_METHOD bool EffectShouldFaceTarget() override; // slot 017  sub_1405dc9e0
    virtual __declspec(noinline) TESObjectREFR* GetFacingTarget() override; // slot 018  sub_1405dca40
    virtual void SetWindPoint(void* point) override;    // slot 01E  retail: sub_1405dcac0
    virtual void* GetWindPoint() override;              // slot 01F  retail: sub_1405dcae0
    virtual SKD_METHOD bool GetAllowNo3D() override;    // slot 020  sub_1405dcaf0
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf) override; // slot 021  sub_1405dcb40
    virtual void LoadGame(BGSLoadGameBuffer* buf) override; // slot 022  retail: sub_1405dcb70

    // flat union member was: const ActiveEffectReferenceEffectController_vtbl* vtbl; // classhdr: vtable access

    ActiveEffect* effect;                     // 08
    uint32_t target;                          // 10  ObjectRefHandle
    clib::NiPoint3 windPoint;                 // 14  NiPoint3

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ActiveEffectReferenceEffectController* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1405bebb0
    SKD_METHOD void SetTarget(TESObjectREFR* apTarget /* name src: FO4_PDB */);       // sub_1405dc660
    SKD_METHOD unsigned int GetEffectPersists_1405dc810(); // sub_1405dc810
    SKD_METHOD unsigned int GetGoryVisuals_1405dc830(); // sub_1405dc830
    SKD_METHOD void SwitchAttachedRoot_1405dc740(void* b, void* c); // sub_1405dc740
    SKD_METHOD void RemoveHitEffect_1405dc850(ShaderReferenceEffect* val /* src: GUESS (medium) */); // sub_1405dc850
};

static_assert(sizeof(ActiveEffectReferenceEffectController) == 0x20, "ActiveEffectReferenceEffectController layout");
static_assert(offsetof(ActiveEffectReferenceEffectController, effect) == 0x08, "ActiveEffectReferenceEffectController layout");
static_assert(offsetof(ActiveEffectReferenceEffectController, target) == 0x10, "ActiveEffectReferenceEffectController layout");
static_assert(offsetof(ActiveEffectReferenceEffectController, windPoint) == 0x14, "ActiveEffectReferenceEffectController layout");
