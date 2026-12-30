// name: Actor_GetEquipState  // src: GUESS (confidence: medium) (0 to 4 for how an actor has a form equipped: not, somewhere, left, right or both hands)
// locals: src: GUESS (confidence: medium) (named from their use)
// Classifies the relation between a1-owned form at a2 by type tag (+0x1a) and flags; returns 0..4.
#include "types/BGSEquipSlot.h"
#include "types/BGSEquipType.h"
#include "types/TESForm.h"
#include "types/Actor.h"
extern "C" long long BGSEquipType_GetFormAsEquipType(long long param_1);  // 1401d7310
extern "C" void BGSEquipSlot_GetLeftHandSlot();  // 14038fa30
extern "C" void BGSEquipSlot_GetRightHandSlot();  // 14038fa40
extern "C" unsigned long long Actor_GetEquippedShout(char* a);  // 1406d7070

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140940fc0(Actor* actor, TESForm* form, long long rightHand /* src: GUESS (medium) */, long long leftHand /* src: GUESS (medium) */) {
    unsigned int result = 0;
    char* process;
    if (actor)
        process = (char*)actor->currentProcess;
    else
        process = 0;
    if (!process)
        return result;
    switch (form->formType) {
    case 0x16: {
        char* selectedSpell = (char*)actor->selectedSpells[1];
        if ((char*)actor->selectedSpells[0] != (char*)form) {
            if (selectedSpell == (char*)form)
                return 3;
            if ((char*)actor->selectedPower == (char*)form)
                result = 1;
            return result;
        }
        if (selectedSpell == (char*)form)
            return 4;
        return 2;
    }
    case 0x29: {
        if (!rightHand) {
            if (leftHand)
                return 2;
            return result;
        }
        if (leftHand)
            return 4;
        BGSEquipSlot* p = 0;
        BGSEquipType* formAsEquipType = (BGSEquipType*)BGSEquipType_GetFormAsEquipType((long long)form);
        if (formAsEquipType)
            p = formAsEquipType->GetEquipSlot();
        if (!(*(char*)&p->flags & 1))
            return 3;
        void* leftHandSlot = ((void* (*)())BGSEquipSlot_GetLeftHandSlot)();
        if (!p->CheckForSlotConflict((BGSEquipSlot*)leftHandSlot))
            return 3;
        void* leftSlot = ((void* (*)())BGSEquipSlot_GetRightHandSlot)();
        if (!p->CheckForSlotConflict((BGSEquipSlot*)leftSlot))
            return 3;
        return 4;
    }
    case 0x77:
        return (Actor_GetEquippedShout((char*)actor) == (unsigned long long)form) ? 1u : 0u;
    default:
        if (rightHand || leftHand)
            return 1;
        return result;
    }
}
