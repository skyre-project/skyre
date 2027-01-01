// WeaponEnchantmentController -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/WeaponEnchantmentController.cpp;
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

struct Actor;
struct ActorMagicCaster;
struct BGSArtObject;
struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct NiAVObject;
struct NiNode;
struct ReferenceEffect;
struct TESEffectShader;
struct TESObjectREFR;
struct TESObjectWEAP;
struct WeaponEnchantmentController;

struct Opaque_1405dcb90_owner;  // classhdr: method type
struct MagicItem;  // classhdr: method type
struct WeaponEnchantmentController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(WeaponEnchantmentController* self, unsigned int flags);
    /* 001 */ void (*HandleEvent)(WeaponEnchantmentController* self, void* event);
    /* 002 */ float (*GetElapsedTime)(WeaponEnchantmentController* self);
    /* 003 */ float (*GetScale)(WeaponEnchantmentController* self);
    /* 004 */ void (*SwitchAttachedRoot)(WeaponEnchantmentController* self, NiNode* root, NiNode* attachRoot);
    /* 005 */ void* (*GetSourcePosition)(WeaponEnchantmentController* self);
    /* 006 */ bool (*GetUseSourcePosition)(WeaponEnchantmentController* self);
    /* 007 */ bool (*GetNoInitialFlare)(WeaponEnchantmentController* self);
    /* 008 */ bool (*GetEffectPersists)(WeaponEnchantmentController* self);
    /* 009 */ bool (*GetGoryVisuals)(WeaponEnchantmentController* self);
    /* 00A */ void (*RemoveHitEffect)(WeaponEnchantmentController* self, ReferenceEffect* refEffect);
    /* 00B */ TESObjectREFR* (*GetTargetReference)(WeaponEnchantmentController* self);
    /* 00C */ BGSArtObject* (*GetHitEffectArt)(WeaponEnchantmentController* self);
    /* 00D */ TESEffectShader* (*GetHitEffectShader)(WeaponEnchantmentController* self);
    /* 00E */ bool (*GetManagerHandlesSaveLoad)(WeaponEnchantmentController* self);
    /* 00F */ NiAVObject* (*GetAttachRoot)(WeaponEnchantmentController* self);
    /* 010 */ float (*GetParticleAttachExtent)(WeaponEnchantmentController* self);
    /* 011 */ bool (*GetUseParticleAttachExtent)(WeaponEnchantmentController* self);
    /* 012 */ bool (*GetDoParticles)(WeaponEnchantmentController* self);
    /* 013 */ bool (*GetParticlesUseLocalSpace)(WeaponEnchantmentController* self);
    /* 014 */ bool (*GetUseRootWorldRotate)(WeaponEnchantmentController* self);
    /* 015 */ bool (*GetIsRootActor)(WeaponEnchantmentController* self);
    /* 016 */ bool (*GetClearWhenCellIsUnloaded)(WeaponEnchantmentController* self);
    /* 017 */ bool (*EffectShouldFaceTarget)(WeaponEnchantmentController* self);
    /* 018 */ TESObjectREFR* (*GetFacingTarget)(WeaponEnchantmentController* self);
    /* 019 */ bool (*GetShaderUseParentCell)(WeaponEnchantmentController* self);
    /* 01A */ bool (*EffectAttachesToCamera)(WeaponEnchantmentController* self);
    /* 01B */ bool (*EffectRotatesWithCamera)(WeaponEnchantmentController* self);
    /* 01C */ bool (*GetAllowTargetRoot)(WeaponEnchantmentController* self);
    /* 01D */ bool (*IsReadyForAttach)(WeaponEnchantmentController* self);
    /* 01E */ void (*SetWindPoint)(WeaponEnchantmentController* self, void* point);
    /* 01F */ void* (*GetWindPoint)(WeaponEnchantmentController* self);
    /* 020 */ bool (*GetAllowNo3D)(WeaponEnchantmentController* self);
    /* 021 */ void (*SaveGame)(WeaponEnchantmentController* self, BGSSaveGameBuffer* buf);
    /* 022 */ void (*LoadGame)(WeaponEnchantmentController* self, BGSLoadGameBuffer* buf);
};
static_assert(sizeof(WeaponEnchantmentController_vtbl) == 0x118, "WeaponEnchantmentController vtable");

struct WeaponEnchantmentController : public ReferenceEffectController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~WeaponEnchantmentController();      // slot 000
    virtual TESObjectREFR* GetTargetReference() override; // slot 00B  retail: sub_1405dccc0
    virtual SKD_METHOD BGSArtObject* GetHitEffectArt() override; // slot 00C  sub_1405dccd0
    virtual SKD_METHOD TESEffectShader* GetHitEffectShader() override; // slot 00D  sub_1405dcce0
    virtual bool GetManagerHandlesSaveLoad() override;  // slot 00E  retail: sub_1405dccf0
    virtual SKD_METHOD void* GetAttachRoot() override;  // slot 00F  sub_1405dcd00
    virtual SKD_METHOD float GetParticleAttachExtent() override; // slot 010  sub_1405dce00
    virtual bool GetUseParticleAttachExtent() override; // slot 011  retail: sub_1405dcf20
    virtual bool GetDoParticles() override;             // slot 012  retail: sub_1405dcf30
    virtual bool GetParticlesUseLocalSpace() override;  // slot 013  retail: sub_1405dcf40
    virtual bool GetUseRootWorldRotate() override;      // slot 014  retail: sub_1405dcf50
    virtual bool GetIsRootActor() override;             // slot 015  retail: sub_1405dcf60
    virtual bool GetShaderUseParentCell() override;     // slot 019  retail: sub_1405dcf70
    virtual bool GetAllowTargetRoot() override;         // slot 01C  retail: sub_1405dcf80
    virtual SKD_METHOD bool IsReadyForAttach() override; // slot 01D  sub_1405dcf90

    // flat union member was: const WeaponEnchantmentController_vtbl* vtbl; // classhdr: vtable access

    ActorMagicCaster* caster;                 // 08
    Actor* target;                            // 10
    TESEffectShader* shader;                  // 18
    BGSArtObject* art;                        // 20
    NiAVObject* attachRoot;                   // 28  NiPointer<NiAVObject>
    TESObjectWEAP* lastWeapon;                // 30
    bool firstPerson;                         // 38
    uint8_t pad39;                            // 39  std::uint8_t
    uint16_t pad3A;                           // 3A  std::uint16_t
    uint32_t pad3C;                           // 3C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD WeaponEnchantmentController* Construct(Opaque_1405dcb90_owner* owner, long long* target, MagicItem* c); // sub_1405dcb90
    SKD_METHOD void** Destruct();                       // sub_1405dcc60
    SKD_METHOD long long SetAttachRoot();               // sub_1405dcfd0
    __declspec(noinline) WeaponEnchantmentController* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1405dd250
    SKD_METHOD Actor* GetTargetReference_1405dccc0();   // sub_1405dccc0
};

static_assert(sizeof(WeaponEnchantmentController) == 0x40, "WeaponEnchantmentController layout");
static_assert(offsetof(WeaponEnchantmentController, caster) == 0x08, "WeaponEnchantmentController layout");
static_assert(offsetof(WeaponEnchantmentController, target) == 0x10, "WeaponEnchantmentController layout");
static_assert(offsetof(WeaponEnchantmentController, shader) == 0x18, "WeaponEnchantmentController layout");
static_assert(offsetof(WeaponEnchantmentController, art) == 0x20, "WeaponEnchantmentController layout");
static_assert(offsetof(WeaponEnchantmentController, attachRoot) == 0x28, "WeaponEnchantmentController layout");
static_assert(offsetof(WeaponEnchantmentController, lastWeapon) == 0x30, "WeaponEnchantmentController layout");
static_assert(offsetof(WeaponEnchantmentController, firstPerson) == 0x38, "WeaponEnchantmentController layout");
static_assert(offsetof(WeaponEnchantmentController, pad39) == 0x39, "WeaponEnchantmentController layout");
static_assert(offsetof(WeaponEnchantmentController, pad3A) == 0x3A, "WeaponEnchantmentController layout");
static_assert(offsetof(WeaponEnchantmentController, pad3C) == 0x3C, "WeaponEnchantmentController layout");
