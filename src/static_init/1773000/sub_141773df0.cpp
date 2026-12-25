// name: Setting_fSmithingArmorMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aab78 is the setting "fSmithingArmorMax")
// sub_141773df0: init global settings vtable ptr, virtual dispatch at +0x10 on sub_1401499e0() result, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420aab78;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_141773df0() {
  try {
    DAT_1420aab78 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420aab78);
    ((Setting*)&DAT_1420aab78)->Destroy();
  } catch (...) {
    throw;
  }
}
