// name: Setting_fCombatAttackChanceLastAttackBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a17d8 is the setting "fCombatAttackChanceLastAttackBonus")
// Stores GameSettingCollection vtable into global, calls virtual +0x10 on sub_1401499e0() result, then dtor-calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a17d8;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_1417593b0() {
    DAT_1420a17d8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a17d8);
    SettingGuard g{ (Setting*)&DAT_1420a17d8 };
}
