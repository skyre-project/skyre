// name: Setting_fActionPointsToggleWeaponDrawn_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0b78 is the setting "fActionPointsToggleWeaponDrawn")
// sub_14178aa40: stores a vtable into DAT_1420b0b78, calls virtual +0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char desc_1417e0360[];
extern "C" void* DAT_1420b0b78;

extern "C" void sub_14178aa40(void) {
  try {
    DAT_1420b0b78 = desc_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420b0b78);
    ((Setting*)&DAT_1420b0b78)->Destroy();
  } catch (...) {
    throw;
  }
}
