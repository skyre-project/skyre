// name: Setting_iPerkAttackDisarmChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a67f8 is the setting "iPerkAttackDisarmChance")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a67f8[];
// Init GameSettingCollection setting global, call vfunc +0x10, then release it.
extern "C" void sub_14176d400() {
  try {
    *(void**)DAT_1420a67f8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a67f8);
    ((Setting*)DAT_1420a67f8)->Destroy();
  } catch (...) {
    throw;
  }
}
