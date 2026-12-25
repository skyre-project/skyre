// name: Setting_sHealthDataPrefixArmo4_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077518 is the setting "sHealthDataPrefixArmo4")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142077518;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void sub_14173e3c0() {
  try {
    DAT_142077518 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142077518);
    ((Setting*)&DAT_142077518)->Destroy();
  } catch (...) {
    throw;
  }
}
