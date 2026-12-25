// name: Setting_fWeaponTwoHandedAnimationSpeedMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7c38 is the setting "fWeaponTwoHandedAnimationSpeedMult")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7c38;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void sub_14176c8c0() {
  try {
    DAT_1420a7c38 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a7c38);
    ((Setting*)&DAT_1420a7c38)->Destroy();
  } catch (...) {
    throw;
  }
}
