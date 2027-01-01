// OwnedCameraEffectController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/magic/OwnedCameraEffectController.cpp;
// keep it in step with the class file.
// REAL BASES: OwnedController at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at OwnedController=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/OwnedController.h"

struct BGSArtObject;
struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct NiAVObject;
struct NiNode;
struct ReferenceEffect;
struct TESEffectShader;
struct TESObjectREFR;
struct OwnedCameraEffectController;

struct OwnedCameraEffectController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(OwnedCameraEffectController* self, unsigned int flags);
    /* 001 */ void (*HandleEvent)(OwnedCameraEffectController* self, void* event);
    /* 002 */ float (*GetElapsedTime)(OwnedCameraEffectController* self);
    /* 003 */ float (*GetScale)(OwnedCameraEffectController* self);
    /* 004 */ void (*SwitchAttachedRoot)(OwnedCameraEffectController* self, NiNode* root, NiNode* attachRoot);
    /* 005 */ void* (*GetSourcePosition)(OwnedCameraEffectController* self);
    /* 006 */ bool (*GetUseSourcePosition)(OwnedCameraEffectController* self);
    /* 007 */ bool (*GetNoInitialFlare)(OwnedCameraEffectController* self);
    /* 008 */ bool (*GetEffectPersists)(OwnedCameraEffectController* self);
    /* 009 */ bool (*GetGoryVisuals)(OwnedCameraEffectController* self);
    /* 00A */ void (*RemoveHitEffect)(OwnedCameraEffectController* self, ReferenceEffect* refEffect);
    /* 00B */ TESObjectREFR* (*GetTargetReference)(OwnedCameraEffectController* self);
    /* 00C */ BGSArtObject* (*GetHitEffectArt)(OwnedCameraEffectController* self);
    /* 00D */ TESEffectShader* (*GetHitEffectShader)(OwnedCameraEffectController* self);
    /* 00E */ bool (*GetManagerHandlesSaveLoad)(OwnedCameraEffectController* self);
    /* 00F */ NiAVObject* (*GetAttachRoot)(OwnedCameraEffectController* self);
    /* 010 */ float (*GetParticleAttachExtent)(OwnedCameraEffectController* self);
    /* 011 */ bool (*GetUseParticleAttachExtent)(OwnedCameraEffectController* self);
    /* 012 */ bool (*GetDoParticles)(OwnedCameraEffectController* self);
    /* 013 */ bool (*GetParticlesUseLocalSpace)(OwnedCameraEffectController* self);
    /* 014 */ bool (*GetUseRootWorldRotate)(OwnedCameraEffectController* self);
    /* 015 */ bool (*GetIsRootActor)(OwnedCameraEffectController* self);
    /* 016 */ bool (*GetClearWhenCellIsUnloaded)(OwnedCameraEffectController* self);
    /* 017 */ bool (*EffectShouldFaceTarget)(OwnedCameraEffectController* self);
    /* 018 */ TESObjectREFR* (*GetFacingTarget)(OwnedCameraEffectController* self);
    /* 019 */ bool (*GetShaderUseParentCell)(OwnedCameraEffectController* self);
    /* 01A */ bool (*EffectAttachesToCamera)(OwnedCameraEffectController* self);
    /* 01B */ bool (*EffectRotatesWithCamera)(OwnedCameraEffectController* self);
    /* 01C */ bool (*GetAllowTargetRoot)(OwnedCameraEffectController* self);
    /* 01D */ bool (*IsReadyForAttach)(OwnedCameraEffectController* self);
    /* 01E */ void (*SetWindPoint)(OwnedCameraEffectController* self, void* point);
    /* 01F */ void* (*GetWindPoint)(OwnedCameraEffectController* self);
    /* 020 */ bool (*GetAllowNo3D)(OwnedCameraEffectController* self);
    /* 021 */ void (*SaveGame)(OwnedCameraEffectController* self, BGSSaveGameBuffer* buf);
    /* 022 */ void (*LoadGame)(OwnedCameraEffectController* self, BGSLoadGameBuffer* buf);
};
static_assert(sizeof(OwnedCameraEffectController_vtbl) == 0x118, "OwnedCameraEffectController vtable");

struct OwnedCameraEffectController : public OwnedController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~OwnedCameraEffectController();      // slot 000
    virtual bool GetClearWhenCellIsUnloaded() override; // slot 016  retail: sub_1405dc490
    virtual bool EffectAttachesToCamera() override;     // slot 01A  retail: sub_1405dc470
    virtual bool EffectRotatesWithCamera() override;    // slot 01B  retail: sub_1405dc480
    virtual void SaveGame(BGSSaveGameBuffer* buf) override; // slot 021  retail: sub_1405dc4a0
    virtual void LoadGame(BGSLoadGameBuffer* buf) override; // slot 022  retail: sub_1405dc530

    // flat union member was: const OwnedCameraEffectController_vtbl* vtbl; // classhdr: vtable access

    uint8_t inheritRotation;                  // 30  std::uint8_t  // src: FO4_PDB (confidence: medium) OwnedCameraEffectController::bInheritRotation (old: unk30)
    unsigned char _pad_31[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD OwnedCameraEffectController* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1402f8fc0
    __declspec(noinline) void* Construct(BGSArtObject* owner /* src: GUESS (medium) owner pointer passed to body */, unsigned char flag /* src: GUESS (medium) flag stored at +0x30 */);           // sub_1405dc3b0
    SKD_METHOD long long Save(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */);               // sub_1405dc4a0
    SKD_METHOD long long Load(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */);               // sub_1405dc530
    SKD_METHOD unsigned int EffectRotatesWithCamera_1405dc480(); // sub_1405dc480
};

static_assert(sizeof(OwnedCameraEffectController) == 0x38, "OwnedCameraEffectController layout");
static_assert(offsetof(OwnedCameraEffectController, targetHandle) == 0x08, "OwnedCameraEffectController layout");
static_assert(offsetof(OwnedCameraEffectController, shader) == 0x10, "OwnedCameraEffectController layout");
static_assert(offsetof(OwnedCameraEffectController, art) == 0x18, "OwnedCameraEffectController layout");
static_assert(offsetof(OwnedCameraEffectController, facingTargetHandle) == 0x20, "OwnedCameraEffectController layout");
static_assert(offsetof(OwnedCameraEffectController, attachRootOverride) == 0x28, "OwnedCameraEffectController layout");
static_assert(offsetof(OwnedCameraEffectController, inheritRotation) == 0x30, "OwnedCameraEffectController layout");
