// name: Setting_bUsePrecipitationOcclusion_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 14209e570 is the setting "bUsePrecipitationOcclusion:Display")
// sub_14174dff0: installs SettingT<INIPrefSettingCollection> vtable into DAT_14209e570, calls vfunc+0x10 on singleton, then destroys the setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_14209e570;

extern "C" void sub_14174dff0() {
  try {
    DAT_14209e570 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_14209e570);
    ((Setting*)&DAT_14209e570)->Destroy();
  } catch (...) {
    throw;
  }
}
