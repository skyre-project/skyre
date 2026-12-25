// name: Setting_fDragonLandingZoneClearRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207bdf0 is the setting "fDragonLandingZoneClearRadius")
// sub_1417498a0: init GameSettingCollection setting global, call vfunc +0x10 on singleton, then dtor-call it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14207bdf0;

extern "C" void sub_1417498a0() {
  try {
    DAT_14207bdf0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_14207bdf0);
    ((Setting*)&DAT_14207bdf0)->Destroy();
  } catch (...) {
    throw;
  }
}
