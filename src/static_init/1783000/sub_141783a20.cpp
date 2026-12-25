// name: Setting_sOutOfLockpicks_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac198 is the setting "sOutOfLockpicks")
// sub_141783a20: static-init thunk; stores GameSettingCollection vtable into global, registers via vfunc +0x10, then calls dtor on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1420ac198;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141783a20() {
  try {
    DAT_1420ac198 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ac198);
    ((Setting*)&DAT_1420ac198)->Destroy();
  } catch (...) {
    throw;
  }
}
