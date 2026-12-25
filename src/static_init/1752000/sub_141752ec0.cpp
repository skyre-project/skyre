// name: Setting_fFollowExtraCatchUpSpeedMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0da0 is the setting "fFollowExtraCatchUpSpeedMult")
// Static-init thunk: set SettingT<GameSettingCollection> vptr global, register via virtual call, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a0da0;

extern "C" void sub_141752ec0() {
  try {
    DAT_1420a0da0 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a0da0);
    ((Setting*)&DAT_1420a0da0)->Destroy();
  } catch (...) {
    throw;
  }
}
