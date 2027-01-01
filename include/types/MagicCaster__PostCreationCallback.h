// MagicCaster::PostCreationCallback -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/MagicCaster/MagicCaster__PostCreationCallback.cpp;
// keep it in step with the class file.
// REAL BASES: MagicTarget__IPostCreationModification at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MagicTarget__IPostCreationModification=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MagicTarget__IPostCreationModification.h"

struct Projectile;
struct ActiveEffect;
struct ActorMagicCaster;
struct Character;
struct MagicCaster__PostCreationCallback;

struct MagicCaster;  // classhdr: method type
struct MagicItem;  // classhdr: method type
struct MagicCaster__PostCreationCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MagicCaster__PostCreationCallback* self, unsigned int flags);
    /* 001 */ void (*ModifyActiveEffect)(MagicCaster__PostCreationCallback* self, ActiveEffect* effect);
};
static_assert(sizeof(MagicCaster__PostCreationCallback_vtbl) == 0x10, "MagicCaster__PostCreationCallback vtable");

struct MagicCaster__PostCreationCallback : public MagicTarget__IPostCreationModification {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MagicCaster__PostCreationCallback(); // slot 000
    virtual void ModifyActiveEffect(ActiveEffect* effect) override; // slot 001  retail: sub_1405cfcc0

    // flat union member was: const MagicCaster__PostCreationCallback_vtbl* vtbl; // classhdr: vtable access

    ActorMagicCaster* caster;                 // 08  (run time: ActorMagicCaster)  // src: FO4_PDB +0x8 (old: actorMagicCaster)
    void* effectItem;                         // 10  // src: FO4_PDB +0x10 (old: unk10)
    void* dominantEffect;                     // 18  // src: FO4_PDB +0x18 (old: unk18)
    Character* actorCaster;                   // 20  (run time: Character)  // src: FO4_PDB +0x20 (old: character)
    Projectile* projectile;                   // 28  // src: FO4_PDB +0x28 (old: magicItem)  // type src: FO4_PDB
    float effectivenessMult;                  // 30  // src: FO4_PDB +0x30 (old: unk30)
    unsigned char _pad_34[0x4];
    void* location;                           // 38  // src: FO4_PDB +0x38 (old: unk38)
    uint8_t loadCast;                         // 40  std::uint8_t  // src: FO4_PDB +0x40 (old: unk40)
    uint8_t adjustOnlyHostileEffectiveness;   // 41  std::uint8_t  // src: FO4_PDB +0x41 (old: unk41)
    uint8_t targetLocationEffectAppliedToCaster; // 42  std::uint8_t  // src: FO4_PDB +0x42 (old: unk42)
    unsigned char _pad_43[0x5];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) MagicCaster* Construct(void* owner /* src: GUESS (low) */, char flags40 /* src: GUESS (low) */, void* secondary /* src: GUESS (low) */, void* tertiary /* src: GUESS (low) */, float power /* src: GUESS (low) */, char flags41 /* src: GUESS (low) */, char flags42 /* src: GUESS (low) */, void* ref38 /* src: GUESS (low) */, MagicItem* spell /* src: GUESS (medium) */); // sub_1405cfc30
    SKD_METHOD void Invoke(ActiveEffect* activeEffect /* src: GUESS (medium) */, char* node /* src: GUESS (medium) */); // sub_1405cfcc0
    SKD_METHOD MagicCaster__PostCreationCallback* Destruct_1405d0320(int flags /* src: GUESS (medium) */); // sub_1405d0320
};

static_assert(sizeof(MagicCaster__PostCreationCallback) == 0x48, "MagicCaster__PostCreationCallback layout");
static_assert(offsetof(MagicCaster__PostCreationCallback, caster) == 0x08, "MagicCaster__PostCreationCallback layout");
static_assert(offsetof(MagicCaster__PostCreationCallback, effectItem) == 0x10, "MagicCaster__PostCreationCallback layout");
static_assert(offsetof(MagicCaster__PostCreationCallback, dominantEffect) == 0x18, "MagicCaster__PostCreationCallback layout");
static_assert(offsetof(MagicCaster__PostCreationCallback, actorCaster) == 0x20, "MagicCaster__PostCreationCallback layout");
static_assert(offsetof(MagicCaster__PostCreationCallback, projectile) == 0x28, "MagicCaster__PostCreationCallback layout");
static_assert(offsetof(MagicCaster__PostCreationCallback, effectivenessMult) == 0x30, "MagicCaster__PostCreationCallback layout");
static_assert(offsetof(MagicCaster__PostCreationCallback, location) == 0x38, "MagicCaster__PostCreationCallback layout");
static_assert(offsetof(MagicCaster__PostCreationCallback, loadCast) == 0x40, "MagicCaster__PostCreationCallback layout");
static_assert(offsetof(MagicCaster__PostCreationCallback, adjustOnlyHostileEffectiveness) == 0x41, "MagicCaster__PostCreationCallback layout");
static_assert(offsetof(MagicCaster__PostCreationCallback, targetLocationEffectAppliedToCaster) == 0x42, "MagicCaster__PostCreationCallback layout");
