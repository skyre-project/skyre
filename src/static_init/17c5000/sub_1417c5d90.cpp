// name: Setting_fDynamicDOFBlurMultiplier_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8fa8 is the setting "fDynamicDOFBlurMultiplier:Display")
// Stores the INIPrefSettingCollection vftable into DAT_1420d8fa8, then registers it via a vtable call and sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" void* DAT_1420d8fa8;
extern "C" char DAT_1417efb70[];

extern "C" void sub_1417c5d90() {
  try {
    DAT_1420d8fa8 = SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d8fa8);
    ((Setting*)&DAT_1420d8fa8)->Destroy();
  } catch (...) {
    throw;
  }
}
