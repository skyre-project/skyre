// name: Setting_iArmorDamageShieldChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5ca0 is the setting "iArmorDamageShieldChance")
// sub_14176ccd0: store vtable into global, virtual-dispatch on sub_1401499e0() result, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a5ca0;

extern "C" void sub_14176ccd0() {
  try {
    DAT_1420a5ca0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a5ca0);
    ((Setting*)&DAT_1420a5ca0)->Destroy();
  } catch (...) {
    throw;
  }
}
