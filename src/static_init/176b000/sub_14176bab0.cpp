// name: Setting_fWeaponClutterKnockBipedScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6690 is the setting "fWeaponClutterKnockBipedScale")
// sub_14176bab0: stores SettingT<GameSettingCollection> vftable into global, invokes virtual slot 0x10 on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a6690;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_14176bab0() {
  try {
    DAT_1420a6690 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a6690);
    ((Setting*)&DAT_1420a6690)->Destroy();
  } catch (...) {
    throw;
  }
}
