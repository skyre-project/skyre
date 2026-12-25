// name: Setting_sHolidaySunsRest_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a498 is the setting "sHolidaySunsRest")
// sub_1417445b0: store vtable ptr into DAT_14207a498, call getter, vfunc slot 0x10 on result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a498;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417445b0() {
  try {
    DAT_14207a498 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14207a498);
    ((Setting*)&DAT_14207a498)->Destroy();
  } catch (...) {
    throw;
  }
}
