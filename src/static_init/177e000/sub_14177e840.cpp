// name: Setting_sDraugr_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afc00 is the setting "sDraugr")
// sub_14177e840: static init of global SettingT<GameSettingCollection> object, register via vcall, then sub_140fc2320 on it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afc00;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177e840() {
  try {
    DAT_1420afc00 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420afc00);
    ((Setting*)&DAT_1420afc00)->Destroy();
  } catch (...) {
    throw;
  }
}
