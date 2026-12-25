// name: Setting_sEffectsListDisplaySecs_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad4d0 is the setting "sEffectsListDisplaySecs")
// Stores SettingT<GameSettingCollection> vftable into DAT_1420ad4d0, registers it via vcall on sub_1401499e0() result, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ad4d0;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_14177ec00() {
  try {
    DAT_1420ad4d0 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ad4d0);
    ((Setting*)&DAT_1420ad4d0)->Destroy();
  } catch (...) {
    throw;
  }
}
