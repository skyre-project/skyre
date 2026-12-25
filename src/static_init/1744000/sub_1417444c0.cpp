// name: Setting_sHolidayOldLifeFestival_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a540 is the setting "sHolidayOldLifeFestival")
// Sets off_14207A540 to the SettingT<GameSettingCollection> vftable, calls a vfunc on the singleton, then tears down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14207a540;
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417444c0() {
  try {
    DAT_14207a540 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_14207a540);
    ((Setting*)&DAT_14207a540)->Destroy();
  } catch (...) {
    throw;
  }
}
