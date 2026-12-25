// name: Setting_sWeaponSmithing_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afd80 is the setting "sWeaponSmithing")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420afd80;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141788ca0(void) {
  try {
    DAT_1420afd80 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420afd80);
    ((Setting*)&DAT_1420afd80)->Destroy();
  } catch (...) {
    throw;
  }
}
