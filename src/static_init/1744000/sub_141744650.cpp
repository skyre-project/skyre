// name: Setting_sHolidayWarriorsFestival_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a510 is the setting "sHolidayWarriorsFestival")
// sub_141744650: install SettingT<GameSettingCollection> vtable into global, call vfunc+0x10 on singleton, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_14207a510[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141744650() {
  try {
    *(void**)DAT_14207a510 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_14207a510);
    ((Setting*)DAT_14207a510)->Destroy();
  } catch (...) {
    throw;
  }
}
