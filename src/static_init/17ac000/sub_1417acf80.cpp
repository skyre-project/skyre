// name: Setting_bSaveOnTravel_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bc7b8 is the setting "bSaveOnTravel")
// sub_1417acf80: static-init thunk; stores vtable into DAT_1420bc7b8, calls getter, vfunc+0x10 registration, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420bc7b8;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_1417acf80() {
  try {
    DAT_1420bc7b8 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bc7b8);
    ((Setting*)&DAT_1420bc7b8)->Destroy();
  } catch (...) {
    throw;
  }
}
