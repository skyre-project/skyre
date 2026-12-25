// name: Setting_sHolidayNorthWindsPrayer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a528 is the setting "sHolidayNorthWindsPrayer")
// sub_141744470: install SettingT<GameSettingCollection> vtable into global, call getter vfunc+0x10, then sub_140fc2320
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* DAT_14207a528;
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141744470(void) {
  try {
    DAT_14207a528 = vtbl_1417e0360;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_14207a528);
    ((Setting*)&DAT_14207a528)->Destroy();
  } catch (...) {
    throw;
  }
}
