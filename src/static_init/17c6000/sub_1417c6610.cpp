// name: Setting_iNumSplits_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d9048 is the setting "iNumSplits:Display")
// sub_1417c6610: init INIPrefSettingCollection setting-vtable global, call virtual +0x10 on singleton, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420d9048;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_1417c6610() {
  try {
    DAT_1420d9048 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d9048);
    ((Setting*)&DAT_1420d9048)->Destroy();
  } catch (...) {
    throw;
  }
}
