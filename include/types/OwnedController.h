// OwnedController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/OwnedController.cpp, src/game/misc/OwnedController_p2.cpp;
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
struct OwnedController;

struct OwnedController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(OwnedController* self, unsigned int flags);
    /* 001 */ void (*HandleEvent)(OwnedController* self, void* event);
    /* 002 */ float (*GetElapsedTime)(OwnedController* self);
    /* 003 */ float (*GetScale)(OwnedController* self);
    /* 004 */ void (*SwitchAttachedRoot)(OwnedController* self, NiNode* root, NiNode* attachRoot);
    /* 005 */ void* (*GetSourcePosition)(OwnedController* self);
    /* 006 */ bool (*GetUseSourcePosition)(OwnedController* self);
    /* 007 */ bool (*GetNoInitialFlare)(OwnedController* self);
    /* 008 */ bool (*GetEffectPersists)(OwnedController* self);
    /* 009 */ bool (*GetGoryVisuals)(OwnedController* self);
    /* 00A */ void (*RemoveHitEffect)(OwnedController* self, ReferenceEffect* refEffect);
    /* 00B */ TESObjectREFR* (*GetTargetReference)(OwnedController* self);
    /* 00C */ BGSArtObject* (*GetHitEffectArt)(OwnedController* self);
    /* 00D */ TESEffectShader* (*GetHitEffectShader)(OwnedController* self);
    /* 00E */ bool (*GetManagerHandlesSaveLoad)(OwnedController* self);
    /* 00F */ NiAVObject* (*GetAttachRoot)(OwnedController* self);
    /* 010 */ float (*GetParticleAttachExtent)(OwnedController* self);
    /* 011 */ bool (*GetUseParticleAttachExtent)(OwnedController* self);
    /* 012 */ bool (*GetDoParticles)(OwnedController* self);
    /* 013 */ bool (*GetParticlesUseLocalSpace)(OwnedController* self);
    /* 014 */ bool (*GetUseRootWorldRotate)(OwnedController* self);
    /* 015 */ bool (*GetIsRootActor)(OwnedController* self);
    /* 016 */ bool (*GetClearWhenCellIsUnloaded)(OwnedController* self);
    /* 017 */ bool (*EffectShouldFaceTarget)(OwnedController* self);
    /* 018 */ TESObjectREFR* (*GetFacingTarget)(OwnedController* self);
    /* 019 */ bool (*GetShaderUseParentCell)(OwnedController* self);
    /* 01A */ bool (*EffectAttachesToCamera)(OwnedController* self);
    /* 01B */ bool (*EffectRotatesWithCamera)(OwnedController* self);
    /* 01C */ bool (*GetAllowTargetRoot)(OwnedController* self);
    /* 01D */ bool (*IsReadyForAttach)(OwnedController* self);
    /* 01E */ void (*SetWindPoint)(OwnedController* self, void* point);
    /* 01F */ void* (*GetWindPoint)(OwnedController* self);
    /* 020 */ bool (*GetAllowNo3D)(OwnedController* self);
    /* 021 */ void (*SaveGame)(OwnedController* self, BGSSaveGameBuffer* buf);
    /* 022 */ void (*LoadGame)(OwnedController* self, BGSLoadGameBuffer* buf);
};
static_assert(sizeof(OwnedController_vtbl) == 0x118, "OwnedController vtable");

struct OwnedController : public ReferenceEffectController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~OwnedController();                  // slot 000
    virtual TESObjectREFR* GetTargetReference() override; // slot 00B  retail: sub_1405dc0c0
    virtual BGSArtObject* GetHitEffectArt() override;   // slot 00C  retail: sub_1405dc130
    virtual SKD_METHOD TESEffectShader* GetHitEffectShader() override; // slot 00D  sub_1405dc140
    virtual bool GetManagerHandlesSaveLoad() override;  // slot 00E  retail: sub_1405dc1e0
    virtual void* GetAttachRoot() override;             // slot 00F  retail: sub_1405dc1f0
    virtual bool EffectShouldFaceTarget() override;     // slot 017  retail: sub_1405dc150
    virtual TESObjectREFR* GetFacingTarget() override;  // slot 018  retail: sub_1405dc170
    virtual void SaveGame(BGSSaveGameBuffer* buf) override; // slot 021  retail: sub_1405dc230
    virtual void LoadGame(BGSLoadGameBuffer* buf) override; // slot 022  retail: sub_1405dc2a0

    // flat union member was: const OwnedController_vtbl* vtbl;             // classhdr: vtable access

    int32_t targetHandle;                     // 08  std::int32_t  // src: GUESS (confidence: high) (handle resolved by GetTargetReference and written by SetTargetReference)
    unsigned char _pad_C[0x4];
    TESEffectShader* shader;                  // 10  (retail code: TESEffectShader)  // src: FO4_PDB +0x10 (old: unk10)
    void* art;                                // 18  // src: FO4_PDB +0x18 (old: unk18)
    int32_t facingTargetHandle;               // 20  std::int32_t  // src: FO4_PDB +0x20 (old: unk20)
    unsigned char _pad_24[0x4];
    NiAVObject* attachRootOverride;           // 28  // src: FO4_PDB +0x28 (old: unk28)  // type src: FO4_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD OwnedController* DeletingDtor(unsigned int flags /* src: GUESS (medium) (bit 0 = delete after destruction) */);       // sub_1402f9030
    __declspec(noinline) __int64 GetHandleTarget();               // sub_1405dc0c0
    __declspec(noinline) __int64 GetFacingTarget_1405dc170();     // sub_1405dc170
    SKD_METHOD void* GetTargetObject();                 // sub_1405dc1f0
    SKD_METHOD void Save(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */); // sub_1405dc230
    SKD_METHOD long long Load(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_1405dc2a0
    SKD_METHOD void SetTargetReference(TESObjectREFR* obj /* src: GUESS (medium) */); // sub_1405dc360
    SKD_METHOD void* GetHitEffectArt_1405dc130();       // sub_1405dc130
};

static_assert(sizeof(OwnedController) == 0x30, "OwnedController layout");
static_assert(offsetof(OwnedController, targetHandle) == 0x08, "OwnedController layout");
static_assert(offsetof(OwnedController, shader) == 0x10, "OwnedController layout");
static_assert(offsetof(OwnedController, art) == 0x18, "OwnedController layout");
static_assert(offsetof(OwnedController, facingTargetHandle) == 0x20, "OwnedController layout");
static_assert(offsetof(OwnedController, attachRootOverride) == 0x28, "OwnedController layout");
