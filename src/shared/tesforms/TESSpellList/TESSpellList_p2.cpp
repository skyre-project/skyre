// TESSpellList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESSpellList.h
#include "types/TESSpellList.h"
#include "types/TESForm.h"
#include <stdint.h>

// Opaque_1401f1dc0_levSpell: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f1dc0_levSpell;

// Opaque_1401f1dc0_shout: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f1dc0_shout;

// Opaque_1401f1dc0_spell: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f1dc0_spell;
extern "C" void* RTDynamicCast_a97da(void* inptr, long VfDelta, void* SrcType, void* TargetType, int isReference);  // 1415a97da
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dba18[];
extern "C" char desc_1420e0570[];
extern "C" char desc_1420e0598[];
// TESShout RTTI Type Descriptor
namespace {

struct SpellData {
    void** spells;                      // +0x00
    void** levSpells;                   // +0x08
    void** shouts;                      // +0x10
    uint32_t numSpell;                  // +0x18
    uint32_t numlevSpell;               // +0x1C
    uint32_t numShouts;                 // +0x20
};

struct TESSpellList_1401f1dc0 {
    void* vtbl;                         // +0x00
    SpellData* spellData;               // +0x08
};

}

// sub_1401f1dc0  name: TESSpellList::RemoveSpell  // src: GUESS (confidence: medium) (switches on form type, RTTI-casts to SpellItem/TESLevSpell/TESShout, removes matches from SpellData )
// sub_1401f1dc0: removes a SpellItem, TESLevSpell, or TESShout from TESSpellList::SpellData
void TESSpellList::RemoveSpell(TESForm* form /* src: GUESS (high) */, bool preserveOrder /* src: GUESS (medium) */) {
    SKD_FN(1401f1dc0);
    TESSpellList* self = this;
    uint8_t formType = form->formType;  // src: GUESS (high) form type byte at +0x1A
    switch (formType) {
    case 0x16: {
        // RTDynamicCast form -> SpellItem
        Opaque_1401f1dc0_spell* spell = (Opaque_1401f1dc0_spell*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420dba18, 0);  // src: GUESS (high)
        if (self->actorEffects) {
            for (uint32_t i = 0; i < ((SpellData*)self->actorEffects)->numSpell; ++i) {  // src: GUESS (medium)
                if (((SpellData*)self->actorEffects)->spells[i] == spell) {
                    // preserveOrder: shift the tail down; otherwise move the last entry into the hole
                    if (preserveOrder) {
                        for (; i < ((SpellData*)self->actorEffects)->numSpell - 1; ++i) {
                            ((SpellData*)self->actorEffects)->spells[i] = ((SpellData*)self->actorEffects)->spells[i + 1];
                        }
                    } else {
                        ((SpellData*)self->actorEffects)->spells[i] = ((SpellData*)self->actorEffects)->spells[((SpellData*)self->actorEffects)->numSpell - 1];
                    }
                    i = ((SpellData*)self->actorEffects)->numSpell--;
                }
            }
        }
        break;
    }
    case 0x52: {
        // RTDynamicCast form -> TESLevSpell
        Opaque_1401f1dc0_levSpell* levSpell = (Opaque_1401f1dc0_levSpell*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420e0570, 0);  // src: GUESS (high)
        if (self->actorEffects) {
            for (uint32_t i = 0; i < ((SpellData*)self->actorEffects)->numlevSpell; ++i) {  // src: GUESS (medium)
                if (((SpellData*)self->actorEffects)->levSpells[i] == levSpell) {
                    // preserveOrder: shift the tail down; otherwise move the last entry into the hole
                    if (preserveOrder) {
                        for (; i < ((SpellData*)self->actorEffects)->numlevSpell - 1; ++i) {
                            ((SpellData*)self->actorEffects)->levSpells[i] = ((SpellData*)self->actorEffects)->levSpells[i + 1];
                        }
                    } else {
                        ((SpellData*)self->actorEffects)->levSpells[i] = ((SpellData*)self->actorEffects)->levSpells[((SpellData*)self->actorEffects)->numlevSpell - 1];
                    }
                    i = ((SpellData*)self->actorEffects)->numlevSpell--;
                }
            }
        }
        break;
    }
    case 0x77: {
        // RTDynamicCast form -> TESShout
        Opaque_1401f1dc0_shout* shout = (Opaque_1401f1dc0_shout*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420e0598, 0);  // src: GUESS (high)
        if (self->actorEffects) {
            for (uint32_t i = 0; i < ((SpellData*)self->actorEffects)->numShouts; ++i) {  // src: GUESS (medium)
                if (((SpellData*)self->actorEffects)->shouts[i] == shout) {
                    // preserveOrder: shift the tail down; otherwise move the last entry into the hole
                    if (preserveOrder) {
                        for (; i < ((SpellData*)self->actorEffects)->numShouts - 1; ++i) {
                            ((SpellData*)self->actorEffects)->shouts[i] = ((SpellData*)self->actorEffects)->shouts[i + 1];
                        }
                    } else {
                        ((SpellData*)self->actorEffects)->shouts[i] = ((SpellData*)self->actorEffects)->shouts[((SpellData*)self->actorEffects)->numShouts - 1];
                    }
                    i = ((SpellData*)self->actorEffects)->numShouts--;
                }
            }
        }
        break;
    }
    default:
        break;
    }
}
