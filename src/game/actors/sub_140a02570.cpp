// name: Papyrus_Actor_SetFactionRank  // src: EXE (Papyrus native registration "Actor"."SetFactionRank")
// sub_140a02570 -- Papyrus native Actor.SetFactionRank(vm, stackId, actor, faction, rank): with a faction, forward to
// sub_14069d450(actor, faction, rank); otherwise log through the VM (vfunc +0x10) "Cannot set the faction rank with a
// None faction" with severity 2.
#include "types/TESFaction.h"
#include "types/Actor.h"
#include "types/BSScript__Internal__VirtualMachine.h"
extern "C" void Actor_SetFactionRank(Actor* self, long long a2, char a3);  // 14069d450
extern "C" unsigned long long sub_140a02570(BSScript__Internal__VirtualMachine* self /* src: GUESS (high) */, unsigned stackId /* src: GUESS (high) */, Actor* actor /* src: GUESS (high) */, TESFaction* faction /* src: GUESS (high) */, unsigned char rank /* src: GUESS (high) */) {
    if (faction) {
        Actor_SetFactionRank(actor, (long long)faction, (char)rank);
        return 0;
    }
    // Papyrus VM error log for a None faction (vfunc +0x10, severity 2)
    self->PostErrorToLogger_2("Cannot set the faction rank with a None faction", stackId, 2);
    return 0;
}
