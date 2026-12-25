// name: Setting_sDragonCrashEffectModel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b8b20 is the setting "sDragonCrashEffectModel")
// sub_1417a0390: init SettingT<GameSettingCollection> global (vptr store, getter, vcall +0x10, finalise)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420b8b20;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_1417a0390() {
  try {
    DAT_1420b8b20 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420b8b20);
    ((Setting*)&DAT_1420b8b20)->Destroy();
  } catch (...) {
    throw;
  }
}
