// name: Setting_sAttack_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aee08 is the setting "sAttack")
// Stores SettingT<GameSettingCollection> vftable into global, calls getter's vfunc +0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aee08;

extern "C" void sub_14177c540(void) {
  try {
    DAT_1420aee08 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aee08);
    ((Setting*)&DAT_1420aee08)->Destroy();
  } catch (...) {
    throw;
  }
}
