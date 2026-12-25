// name: Setting_fCharacterControllerMultipleStepSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420779d0 is the setting "fCharacterControllerMultipleStepSpeed")
// sub_14173ee70: store SettingT<GameSettingCollection> vftable into global, call vfunc +0x10 on singleton, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420779d0[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_14173ee70(void) {
  try {
    *(char**)DAT_1420779d0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420779d0);
    ((Setting*)DAT_1420779d0)->Destroy();
  } catch (...) {
    throw;
  }
}
