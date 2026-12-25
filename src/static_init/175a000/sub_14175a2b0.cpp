// name: Setting_fCombatCircleChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1da8 is the setting "fCombatCircleChanceMin")
// sub_14175a2b0: install SettingT<GameSettingCollection> vtable into global, call getter vfunc+0x10, then cleanup global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a1da8;

extern "C" void sub_14175a2b0() {
  try {
    DAT_1420a1da8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a1da8);
    ((Setting*)&DAT_1420a1da8)->Destroy();
  } catch (...) {
    throw;
  }
}
