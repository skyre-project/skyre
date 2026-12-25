// name: Setting_bDecals_Decals_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420792b0 is the setting "bDecals:Decals")
// sub_141741880: stores SettingT<INIPrefSettingCollection> vtable into global, calls factory vfunc+0x10 and Setting dtor-like sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420792b0;

extern "C" void sub_141741880() {
  try {
    DAT_1420792b0 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420792b0);
    ((Setting*)&DAT_1420792b0)->Destroy();
  } catch (...) {
    throw;
  }
}
