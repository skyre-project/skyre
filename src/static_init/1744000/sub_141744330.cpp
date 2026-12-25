// name: Setting_sHolidayJestersDay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a438 is the setting "sHolidayJestersDay")
// Stores GameSettingCollection vtable into global, virtual-dispatches via sub_1401499e0 result, then destroys global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a438;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141744330() {
  try {
    DAT_14207a438 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14207a438);
    ((Setting*)&DAT_14207a438)->Destroy();
  } catch (...) {
    throw;
  }
}
