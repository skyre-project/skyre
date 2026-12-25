// name: Setting_fCloudLevel2Distance_Clouds_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3de8 is the setting "fCloudLevel2Distance:Clouds")
// sub_1417907b0: init SettingT<INIPrefSettingCollection> global, register it with the collection, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420b3de8;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_1417907b0() {
  try {
    DAT_1420b3de8 = SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b3de8);
    ((Setting*)&DAT_1420b3de8)->Destroy();
  } catch (...) {
    throw;
  }
}
