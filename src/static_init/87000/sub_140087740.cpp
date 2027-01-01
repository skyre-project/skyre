// name: StaticInit_AtExit_BSTempEffectWeaponBlood_BSTempEffectWeaponBlood_ClearEntries_1420b2f68  // src: GUESS (confidence: high) (only registers sub_14178d290 for exit, which calls BSTempEffectWeaponBlood::ClearEntries; the global at 1420b2f68; used by BSTempEffectWeaponBlood::FindOrCreateForNode sub_1404b5b30)
#include "static_object.h"

extern "C" void AtExit_ClearWeaponBloodEntries();

extern "C" void sub_140087740() {
    crt_atexit(AtExit_ClearWeaponBloodEntries);
}
