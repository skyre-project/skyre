// name: Setting_fStatsStarCameraOffsetY_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adb00 is the setting "fStatsStarCameraOffsetY")
// sub_14177af60: sets off_1420ADB00 to a vtable, calls a getter, dispatches slot +0x10 on its result, then calls the Setting dtor-like sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420adb00;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_14177af60() {
  try {
    DAT_1420adb00 = (void*)vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420adb00);
    ((Setting*)&DAT_1420adb00)->Destroy();
  } catch (...) {
    throw;
  }
}
