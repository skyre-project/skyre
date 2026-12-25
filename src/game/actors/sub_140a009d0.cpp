// name: SkyrimScript::`anonymous namespace'::mem_Actor_GetFactionRank  // src: LE_MAP (?mem_Actor_GetFactionRank@?A0xa13919fd@SkyrimScript@@YAHPAVIVirtualMachine@BSScript@@IPAVActor@@PAVTESFaction@@@Z, matched by unique string "Cannot get the faction rank with a None faction")
// sub_140a009d0: faction rank getter; tail-calls sub_14069d3c0 or logs "None faction" via vfunc 0x10
// name: Papyrus_Actor_GetFactionRank  // src: EXE (Papyrus native registration "Actor"."GetFactionRank")
#include "types/TESFaction.h"
#include "types/Actor.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "global_names.h"  // global names
extern "C" long long DAT_1431df300;

extern "C" int sub_140a009d0(BSScript__Internal__VirtualMachine* self /* src: GUESS (high) */, unsigned int logId /* src: GUESS (low) */, Actor* faction /* src: GUESS (medium) */, TESFaction* ctx /* src: GUESS (low) */) {
    if (ctx) {
        bool isNoneFaction = (long long)faction == TESObjectREFR_pPlayerRefr;  // src: GUESS (medium)
        return faction->GetFactionRank(ctx, isNoneFaction);
    }
    // A None faction has no rank; report it through the object's vtable log slot.
    self->PostErrorToLogger_2("Cannot get the faction rank with a None faction", logId, 2);
    return 0;
}
