// name: Setting_fCombatFallbackChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1ce8 is the setting "fCombatFallbackChanceMin")
// sub_14175b660: store GameSettingCollection vtable into global, virtual-dispatch on sub_1401499e0() result, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a1ce8;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_14175b660() {
  try {
    DAT_1420a1ce8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a1ce8);
    ((Setting*)&DAT_1420a1ce8)->Destroy();
  } catch (...) {
    throw;
  }
}
