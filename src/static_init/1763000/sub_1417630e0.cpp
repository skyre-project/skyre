// name: Setting_fCombatActiveCombatantLastSeenTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4518 is the setting "fCombatActiveCombatantLastSeenTime")
// sub_1417630e0: stores SettingT<GameSettingCollection> vtable into global, registers via getter vcall, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a4518;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_1417630e0(void) {
  try {
    DAT_1420a4518 = (void*)vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a4518);
    ((Setting*)&DAT_1420a4518)->Destroy();
  } catch (...) {
    throw;
  }
}
