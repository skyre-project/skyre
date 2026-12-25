// name: Setting_iLevelUpReminder_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aee80 is the setting "iLevelUpReminder")
// sub_14177baa0: stores SettingT<GameSettingCollection> vtable into DAT_1420aee80, calls singleton vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aee80;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177baa0(void) {
  try {
    DAT_1420aee80 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420aee80);
    ((Setting*)&DAT_1420aee80)->Destroy();
  } catch (...) {
    throw;
  }
}
