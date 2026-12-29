// name: Papyrus_Faction_CanPayCrimeGold  // src: EXE (Papyrus native registration "Faction"."CanPayCrimeGold")
// Compares singleton vtable query (slot +0x5c0) against sub_14068be50 result; returns >=.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESFaction.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names

// Opaque_140a34990_unused2: an object the code only passes on; src: SHAPE (class not known)
struct TESObjectREFR;
struct Opaque_140a34990_unused2;
extern "C" int TESObjectREFR_GetGoldAmount(TESObjectREFR* self);  // 14068be50
extern "C" PlayerCharacter* DAT_143230778;

extern "C" bool sub_140a34990(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a34990_unused2* unused2 /* src: GUESS (low) */, TESFaction* query /* src: GUESS (medium) */) {
    PlayerCharacter* singleton = g_pPlayer;  // src: GUESS (medium)
    unsigned int queryResult = singleton->GetCrimeGoldValue(query);  // src: GUESS (medium)
    return TESObjectREFR_GetGoldAmount(singleton) >= queryResult;
}
