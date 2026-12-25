// name: Setting_fAlchemyGoldMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aac50 is the setting "fAlchemyGoldMult")
// sub_141777040: init SettingT<GameSettingCollection> global, register via collection vfunc +0x10, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aac50;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141777040(void) {
  try {
    DAT_1420aac50 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aac50);
    ((Setting*)&DAT_1420aac50)->Destroy();
  } catch (...) {
    throw;
  }
}
