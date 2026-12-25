// name: Setting_fRumbleHitTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a97f8 is the setting "fRumbleHitTime")
// sub_141773850: store SettingT<GameSettingCollection> vftable into DAT_1420a97f8, vcall +0x10 on singleton, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a97f8;

extern "C" void sub_141773850(void) {
  try {
    DAT_1420a97f8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a97f8);
    ((Setting*)&DAT_1420a97f8)->Destroy();
  } catch (...) {
    throw;
  }
}
