// name: Setting_fPlayerDeathReloadTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0548 is the setting "fPlayerDeathReloadTime")
// sub_1417546d0: static init, stores SettingT vtable into DAT_1420a0548, calls getter + vfunc+0x10, then sub_140fc2320
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0548;

extern "C" void sub_1417546d0() {
  try {
    DAT_1420a0548 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a0548);
    ((Setting*)&DAT_1420a0548)->Destroy();
  } catch (...) {
    throw;
  }
}
