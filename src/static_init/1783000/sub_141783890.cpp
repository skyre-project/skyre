// name: Setting_sOpenWithKey_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac1b0 is the setting "sOpenWithKey")
// Stores SettingT<GameSettingCollection> vtable into global, calls getter, vfunc +0x10 with global addr, then finalizer on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ac1b0;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_141783890(void) {
  try {
    DAT_1420ac1b0 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ac1b0);
    ((Setting*)&DAT_1420ac1b0)->Destroy();
  } catch (...) {
    throw;
  }
}
