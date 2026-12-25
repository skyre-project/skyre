// name: Setting_fSubmergedMaxWaterDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a93f0 is the setting "fSubmergedMaxWaterDistance")
// sub_1417745c0: init global SettingT vtable, call getter + vfunc+0x10 with &global, then dtor global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a93f0;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_1417745c0(void) {
  try {
    DAT_1420a93f0 = vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a93f0);
    ((Setting*)&DAT_1420a93f0)->Destroy();
  } catch (...) {
    throw;
  }
}
