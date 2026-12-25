// name: Papyrus_Faction_SetEnemy  // src: EXE (Papyrus native registration "Faction"."SetEnemy")
// sub_140a34e10: ally-faction setup; null a4 reports an error via vtable slot 0x10, else cross-links both factions and tail-calls sub_140786610.
// Known callee names: sub_1403b4f90 = TESFaction::SetFactionFightReaction, sub_140786610 = ProcessLists::ClearCachedFactionFightReactions.
#include "types/ProcessLists.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESFaction.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419a4108[];
extern "C" ProcessLists* DAT_14219e570;

extern "C" __int64 sub_140a34e10(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int reportId /* src: GUESS (low) */, TESFaction* factionA /* src: GUESS (medium) */, TESFaction* factionB /* src: GUESS (medium) */, unsigned char reactionA /* src: GUESS (low) */, unsigned char reactionB /* src: GUESS (low) */) {
    // A null second faction is reported through the object's error vtable slot.
    if (!factionB)
        return ((__int64 (*)(void*, const char*, unsigned int, int))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(self, str_CannotBeAnAllyOfANoneFaction, reportId, 2);
    // Cross-link the two factions with inverted reaction flags.
    factionA->SetFactionFightReaction(factionB, (unsigned char)(reactionA ^ 1));
    factionB->SetFactionFightReaction(factionA, (unsigned char)(reactionB ^ 1));
    ProcessLists_pInstance->ClearCachedFactionFightReactions();
}
