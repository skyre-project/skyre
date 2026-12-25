// LocationAlias: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LocationAlias.h
#include "types/LocationAlias.h"
#include "types/BGSLocation.h"
#include "types/BGSLocAlias.h"
#include "types/BSScript__IVirtualMachine.h"
struct TESQuest;
extern "C" void TESQuest_ForceLocIntoAlias(TESQuest* self, unsigned formID, long long refForm);

// sub_140a16ca0  name: LocationAlias::ForceLocationTo  // src: EXE (Papyrus native registered by sub_140a16d00 as "ForceLocationTo" of "LocationAlias")
// sub_140a16ca0: the native: an error "Cannot force the alias's location to a None location" for a None argument, otherwise
// sub_1403d5460(quest of the alias, alias id, location). Leaf without unwind data (no row in layout.csv), written from the retail
// asm (2026-11-26); it was a trap stub (reached in ww1).
void LocationAlias::ForceLocationTo(unsigned stackId /* src: GUESS (high) */, BGSLocAlias* alias /* src: GUESS (high) */, BGSLocation* location /* src: GUESS (high) */) {
    SKD_FN(140a16ca0);
    BSScript__IVirtualMachine* vm /* src: GUESS (high) */ = (BSScript__IVirtualMachine*)this;
    if (!location) {
        vm->PostErrorToLogger_2("Cannot force the alias's location to a None location", stackId, 2);
        return;
    }
    TESQuest* quest = alias->owningQuest;  // src: GUESS (high)
    if (quest)
        TESQuest_ForceLocIntoAlias(quest, alias->aliasID, (long long)location);
}
