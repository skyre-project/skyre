// name: Setting_bEnableImprovedSnow_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d6ce0 is the setting "bEnableImprovedSnow:Display")
// Initialises the INIPrefSettingCollection setting global, notifies the returned object via vtable+0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420d6ce0;

extern "C" void sub_1417c1840() {
  try {
    DAT_1420d6ce0 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d6ce0);
    ((Setting*)&DAT_1420d6ce0)->Destroy();
  } catch (...) {
    throw;
  }
}
