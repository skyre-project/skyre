// name: Setting_fCombatAreaStandardRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4178 is the setting "fCombatAreaStandardRadius")
// sub_141759180: store SettingT<GameSettingCollection> vtable into global, virtual-dispatch on singleton, then finalize global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a4178;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_141759180(void) {
  try {
    DAT_1420a4178 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a4178);
    ((Setting*)&DAT_1420a4178)->Destroy();
  } catch (...) {
    throw;
  }
}
