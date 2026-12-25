// name: Setting_fCombatMusicPlayerCombatStrengthCap_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5118 is the setting "fCombatMusicPlayerCombatStrengthCap")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a5118;
// sub_141764df0: init global GameSetting vtable slot, virtual-call singleton +0x10, then tear down setting.
extern "C" void sub_141764df0() {
  try {
    DAT_1420a5118 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a5118);
    ((Setting*)&DAT_1420a5118)->Destroy();
  } catch (...) {
    throw;
  }
}
