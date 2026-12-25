// name: Setting_fCombatBlockAttackStrikeAngleMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a19d0 is the setting "fCombatBlockAttackStrikeAngleMult")
// sub_1417599a0: init GameSettingCollection setting global, vcall +0x10 on singleton, then dtor it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a19d0;

extern "C" void sub_1417599a0() {
  try {
    DAT_1420a19d0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420a19d0);
    ((Setting*)&DAT_1420a19d0)->Destroy();
  } catch (...) {
    throw;
  }
}
