// name: Setting_sHolidayNewLifeFestival_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a3f0 is the setting "sHolidayNewLifeFestival")
// Sets global Setting vtable ptr, calls vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14207a3f0;

extern "C" void sub_141744420(void) {
  try {
    DAT_14207a3f0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14207a3f0);
    ((Setting*)&DAT_14207a3f0)->Destroy();
  } catch (...) {
    throw;
  }
}
