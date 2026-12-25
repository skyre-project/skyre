// name: Setting_sRSMConfirmDestruction_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af108 is the setting "sRSMConfirmDestruction")
// sub_141784d80: init static GameSetting vtable, call singleton vfunc +0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420af108[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141784d80() {
  try {
    *(void**)DAT_1420af108 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(DAT_1420af108);
    ((Setting*)DAT_1420af108)->Destroy();
  } catch (...) {
    throw;
  }
}
