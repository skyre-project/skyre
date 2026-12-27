// SkyEffectController -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/SkyEffectController.cpp;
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

struct BGSArtObject;
struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct NiAVObject;
struct NiNode;
struct ReferenceEffect;
struct TESEffectShader;
struct TESObjectREFR;
struct SkyEffectController;

struct SkyEffectController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(SkyEffectController* self, unsigned int flags);
    /* 001 */ void (*HandleEvent)(SkyEffectController* self, void* event);
    /* 002 */ float (*GetElapsedTime)(SkyEffectController* self);
    /* 003 */ float (*GetScale)(SkyEffectController* self);
    /* 004 */ void (*SwitchAttachedRoot)(SkyEffectController* self, NiNode* root, NiNode* attachRoot);
    /* 005 */ void* (*GetSourcePosition)(SkyEffectController* self);
    /* 006 */ bool (*GetUseSourcePosition)(SkyEffectController* self);
    /* 007 */ bool (*GetNoInitialFlare)(SkyEffectController* self);
    /* 008 */ bool (*GetEffectPersists)(SkyEffectController* self);
    /* 009 */ bool (*GetGoryVisuals)(SkyEffectController* self);
    /* 00A */ void (*RemoveHitEffect)(SkyEffectController* self, ReferenceEffect* refEffect);
    /* 00B */ TESObjectREFR* (*GetTargetReference)(SkyEffectController* self);
    /* 00C */ BGSArtObject* (*GetHitEffectArt)(SkyEffectController* self);
    /* 00D */ TESEffectShader* (*GetHitEffectShader)(SkyEffectController* self);
    /* 00E */ bool (*GetManagerHandlesSaveLoad)(SkyEffectController* self);
    /* 00F */ NiAVObject* (*GetAttachRoot)(SkyEffectController* self);
    /* 010 */ float (*GetParticleAttachExtent)(SkyEffectController* self);
    /* 011 */ bool (*GetUseParticleAttachExtent)(SkyEffectController* self);
    /* 012 */ bool (*GetDoParticles)(SkyEffectController* self);
    /* 013 */ bool (*GetParticlesUseLocalSpace)(SkyEffectController* self);
    /* 014 */ bool (*GetUseRootWorldRotate)(SkyEffectController* self);
    /* 015 */ bool (*GetIsRootActor)(SkyEffectController* self);
    /* 016 */ bool (*GetClearWhenCellIsUnloaded)(SkyEffectController* self);
    /* 017 */ bool (*EffectShouldFaceTarget)(SkyEffectController* self);
    /* 018 */ TESObjectREFR* (*GetFacingTarget)(SkyEffectController* self);
    /* 019 */ bool (*GetShaderUseParentCell)(SkyEffectController* self);
    /* 01A */ bool (*EffectAttachesToCamera)(SkyEffectController* self);
    /* 01B */ bool (*EffectRotatesWithCamera)(SkyEffectController* self);
    /* 01C */ bool (*GetAllowTargetRoot)(SkyEffectController* self);
    /* 01D */ bool (*IsReadyForAttach)(SkyEffectController* self);
    /* 01E */ void (*SetWindPoint)(SkyEffectController* self, void* point);
    /* 01F */ void* (*GetWindPoint)(SkyEffectController* self);
    /* 020 */ bool (*GetAllowNo3D)(SkyEffectController* self);
    /* 021 */ void (*SaveGame)(SkyEffectController* self, BGSSaveGameBuffer* buf);
    /* 022 */ void (*LoadGame)(SkyEffectController* self, BGSLoadGameBuffer* buf);
};
static_assert(sizeof(SkyEffectController_vtbl) == 0x118, "SkyEffectController vtable");

struct SkyEffectController : public ReferenceEffectController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyEffectController();              // slot 000
    virtual void RemoveHitEffect(ReferenceEffect* refEffect) override; // slot 00A  retail: sub_1405dd1d0
    virtual TESObjectREFR* GetTargetReference() override; // slot 00B  retail: sub_1405dd170
    virtual BGSArtObject* GetHitEffectArt() override;   // slot 00C  retail: sub_1405dd180
    virtual TESEffectShader* GetHitEffectShader() override; // slot 00D  retail: sub_1405dd190
    virtual bool GetManagerHandlesSaveLoad() override;  // slot 00E  retail: sub_1405dd1a0
    virtual void* GetAttachRoot() override;             // slot 00F  retail: sub_1405dd1e0
    virtual bool EffectAttachesToCamera() override;     // slot 01A  retail: sub_1405dd1b0
    virtual bool EffectRotatesWithCamera() override;    // slot 01B  retail: sub_1405dd1c0

    // flat union member was: const SkyEffectController_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD SkyEffectController* DeletingDtor(unsigned int flags /* src: GUESS (low) */);       // sub_1404198a0
};

static_assert(sizeof(SkyEffectController) == 0x8, "SkyEffectController layout");
