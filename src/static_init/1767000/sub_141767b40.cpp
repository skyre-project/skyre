// name: Setting_fIronSightsGunMotionBlur_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5478 is the setting "fIronSightsGunMotionBlur")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a5478;

// Sets the GameSettingCollection-setting global's vtable, notifies the collection, then destroys the global.
extern "C" void sub_141767b40() {
  try {
    DAT_1420a5478 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a5478);
    ((Setting*)&DAT_1420a5478)->Destroy();
  } catch (...) {
    throw;
  }
}
