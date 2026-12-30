// ActorMagicCaster: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorMagicCaster.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with ActorMagicCaster.cpp.
#include "types/ActorMagicCaster.h"

namespace {
// Struct_1405c1800_owner_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405c1800_owner_h {
    unsigned char _pad_0[0x1C8];
    unsigned char selectedSpells[0x8];  // 1C8  src: GUESS (low) (field of Actor)
};
}
struct MagicItem;
#pragma optimize("t", on)

// sub_1405c0850  name: ActorMagicCaster::GetCastingSource  // src: LE_MAP (by vtable slot, confidence: high: slot 0x15 of MagicCaster; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
unsigned int ActorMagicCaster::GetCastingSource_1405c0850() {
    SKD_FN(1405c0850);
    return this->castingSource;
}

// sub_1405c1800  name: ActorMagicCaster::PrepareSound  // src: COMMONLIB (vtable slot 0x1b: void PrepareSound(MagicSystem::SoundID a_sound, MagicItem* a_spell) override)
// sub_1405c1800: resolves default MagicItem from caster slot if null and forwards to sub_1405cd990
void ActorMagicCaster::PrepareSound(unsigned int soundId /* src: GUESS (medium) */, MagicItem* spell) {
    SKD_FN(1405c1800);
    if (!spell) {
        char* owner = (char*)this->actor;
        if (owner) {
            long long slot = (int)this->castingSource;
            if ((unsigned int)slot <= 3) {
                spell = ((MagicItem**)((Struct_1405c1800_owner_h*)owner)->selectedSpells)[slot];
            }
        }
    }
    this->MagicCaster::PrepareSound(soundId, spell);
}

// sub_1405c1b10  name: ActorMagicCaster::GetCasterStatsObject  // src: LE_MAP (by vtable slot, confidence: medium: slot 0xb of MagicCaster; 1 of 1 other sourced functions in this slot have the name)
Actor* ActorMagicCaster::GetCasterStatsObject_1405c1b10() {
    SKD_FN(1405c1b10);
    return this->actor;
}

// sub_1405c2b80  name: ActorMagicCaster::ClearMagicNode  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of MagicCaster; the LE vtable of the class has the same number of slots and this function there)
void ActorMagicCaster::ClearMagicNode() {
    SKD_FN(1405c2b80);
    this->magicNode = nullptr;
}

// sub_1405c2cb0  name: ActorMagicCaster::GetCasterAsActor  // src: LE_MAP (by vtable slot, confidence: high: slot 0xc of MagicCaster; 2 of 2 other sourced functions in this slot have the name)
Actor* ActorMagicCaster::GetCasterAsActor() {
    SKD_FN(1405c2cb0);
    return this->actor;
}

// sub_1405c2d00  name: ActorMagicCaster::GetIsDualCasting  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of MagicCaster; the LE vtable of the class has the same number of slots and this function there)
bool ActorMagicCaster::GetIsDualCasting() {
    SKD_FN(1405c2d00);
    return (this->flags & 0x1) != 0;
}
