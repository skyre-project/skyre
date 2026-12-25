// name: Setting_sRSMEyeHeight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae058 is the setting "sRSMEyeHeight")
// sub_141784f10: store SettingT<GameSettingCollection> vptr into global, call singleton vfunc+0x10 on it, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae058;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141784f10() {
  Setting_sRSMEyeHeight = SettingT_GameSettingCollection_vftable;
  try {
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_sRSMEyeHeight);
    ((Setting*)&Setting_sRSMEyeHeight)->Destroy();
  } catch (...) {
    throw;
  }
}
