// name: Setting_bUseWaterRefractions_Water_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b38d8 is the setting "bUseWaterRefractions:Water")
// sub_14178f440: installs INIPrefSettingCollection vtable into global setting object, calls registrar virtual, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char vtbl_1417efb70[];
extern "C" void* DAT_1420b38d8;

extern "C" void sub_14178f440() {
  try {
    DAT_1420b38d8 = (void*)vtbl_1417efb70;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b38d8);
    ((Setting*)&DAT_1420b38d8)->Destroy();
  } catch (...) {
    throw;
  }
}
