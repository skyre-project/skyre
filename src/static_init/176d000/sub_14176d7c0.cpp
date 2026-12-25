// name: Setting_iWeaponCriticalHitDropChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6f18 is the setting "iWeaponCriticalHitDropChance")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6f18;
// Static init thunk: set GameSettingCollection setting vtable, register via virtual call, then cleanup.
extern "C" void sub_14176d7c0() {
  try {
    DAT_1420a6f18 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a6f18);
    ((Setting*)&DAT_1420a6f18)->Destroy();
  } catch (...) {
    throw;
  }
}
