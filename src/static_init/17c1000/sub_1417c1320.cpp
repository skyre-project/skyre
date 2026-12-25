// name: Setting_bFXAAEnabled_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d6a88 is the setting "bFXAAEnabled:Display")
// sub_1417c1320: stores SettingT<INIPrefSettingCollection> vtable into DAT_1420d6a88, registers it with the INI collection, then finalizes it
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420d6a88;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_1417c1320() {
  try {
    DAT_1420d6a88 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d6a88);
    ((Setting*)&DAT_1420d6a88)->Destroy();
  } catch (...) {
    throw;
  }
}
