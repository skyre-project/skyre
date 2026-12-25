// name: Setting_fDistanceExteriorReactCombat_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a04a0 is the setting "fDistanceExteriorReactCombat")
// sub_1417524c0: stores SettingT<GameSettingCollection> vftable into global, calls virtual +0x10 on sub_1401499e0() result, then runs Setting dtor on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a04a0;

extern "C" void sub_1417524c0() {
  try {
    DAT_1420a04a0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a04a0);
    ((Setting*)&DAT_1420a04a0)->Destroy();
  } catch (...) {
    throw;
  }
}
