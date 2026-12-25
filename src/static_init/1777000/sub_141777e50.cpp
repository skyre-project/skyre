// name: Setting_fMagicEnchantmentChargeBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aad40 is the setting "fMagicEnchantmentChargeBase")
// sub_141777e50: stores SettingT<GameSettingCollection> vtable into global, registers it via getter vfunc and sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420aad40;

extern "C" void sub_141777e50(void) {
  try {
    DAT_1420aad40 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420aad40);
    ((Setting*)&DAT_1420aad40)->Destroy();
  } catch (...) {
    throw;
  }
}
