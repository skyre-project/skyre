// name: Setting_fStaggerRunningMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6180 is the setting "fStaggerRunningMult")
// sub_141769d00: init static SettingT<GameSettingCollection> global and register via vfunc +0x10, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a6180;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141769d00() {
  try {
    DAT_1420a6180 = (void*)vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a6180);
    ((Setting*)&DAT_1420a6180)->Destroy();
  } catch (...) {
    throw;
  }
}
