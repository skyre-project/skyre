// name: Papyrus_Faction_SetAlly  // src: EXE (Papyrus native registration "Faction"."SetAlly")
// sub_140a34d50: ally-faction registration; errors on None faction, else links both factions and tail-calls sub_140786610.
#include "types/ProcessLists.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESFaction.h"
#include "global_names.h"  // global names
extern "C" ProcessLists* DAT_14219e570;
extern "C" char DAT_1419a4108[];

// sub_1403b4f90 is TESFaction::SetFactionFightReaction; sub_140786610 is ProcessLists::ClearCachedFactionFightReactions.
// Null second faction: report through self's vtable slot 0x10 (error path).
extern "C" long long sub_140a34d50(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int msgId /* src: GUESS (low) */, TESFaction* factionA /* src: GUESS (medium) */, TESFaction* factionB /* src: GUESS (medium) */, unsigned char reactionA /* src: GUESS (low) */, unsigned char reactionB /* src: GUESS (low) */) {
    if (!factionB)
        return ((long long (*)(void*, const char*, unsigned int, int))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(self, str_CannotBeAnAllyOfANoneFaction, msgId, 2);
    factionA->SetFactionFightReaction(factionB, (unsigned int)reactionA + 2);
    factionB->SetFactionFightReaction(factionA, (unsigned int)reactionB + 2);
    ProcessLists_pInstance->ClearCachedFactionFightReactions();
}
