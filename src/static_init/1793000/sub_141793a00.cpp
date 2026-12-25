// name: Setting_fAutosaveEveryXMins_SaveGame_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b5450 is the setting "fAutosaveEveryXMins:SaveGame")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" void* DAT_1420b5450;
extern "C" char DAT_1417efb70[];

// Static-init thunk: publish INIPrefSettingCollection vtable into DAT_1420b5450, register with singleton, then tear down.
extern "C" void sub_141793a00() {
  try {
    DAT_1420b5450 = SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b5450);
    ((Setting*)&DAT_1420b5450)->Destroy();
  } catch (...) {
    throw;
  }
}
