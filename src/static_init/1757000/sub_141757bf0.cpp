// name: Setting_iSecondsToSleepPerUpdate_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0ed8 is the setting "iSecondsToSleepPerUpdate")
// sub_141757bf0: stores SettingT vtable into global, calls getter, vcall slot +0x10 on result with &global, then Setting dtor on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0ed8;

extern "C" void sub_141757bf0() {
  try {
    DAT_1420a0ed8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a0ed8);
    ((Setting*)&DAT_1420a0ed8)->Destroy();
  } catch (...) {
    throw;
  }
}
