// name: Setting_fCloudNearFadeDistance_Clouds_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3da0 is the setting "fCloudNearFadeDistance:Clouds")
// sub_141790800: static-init thunk; installs SettingT<INIPrefSettingCollection> vtable into its global and registers it with the INI collection.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417efb70[];
extern "C" char DAT_1420b3da0[];
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_141790800() {
  try {
    *(void**)DAT_1420b3da0 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420b3da0);
    ((Setting*)DAT_1420b3da0)->Destroy();
  } catch (...) {
    throw;
  }
}
