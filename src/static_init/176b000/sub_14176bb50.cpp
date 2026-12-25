// name: Setting_fWeaponClutterKnockMinClutterMass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6678 is the setting "fWeaponClutterKnockMinClutterMass")
// sub_14176bb50: set DAT_1420a6678 to SettingT<GameSettingCollection> vftable, call vslot+0x10 on sub_1401499e0() result, then dtor-like sub_140fc2320
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a6678;

extern "C" void sub_14176bb50() {
  try {
    DAT_1420a6678 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a6678);
    ((Setting*)&DAT_1420a6678)->Destroy();
  } catch (...) {
    throw;
  }
}
