// name: Setting_fProjectedUVDiffuseNormalTilingScale_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8db8 is the setting "fProjectedUVDiffuseNormalTilingScale:Display")
// Sets the INIPrefSettingCollection vtable slot global, calls getter + vfunc(0x10) + finalizer.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" char vtbl_1417efb70[];
extern "C" void* DAT_1420d8db8;
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_1417c5980() {
  try {
    DAT_1420d8db8 = (void*)vtbl_1417efb70;
    INISettingCollection* v = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420d8db8);
    ((Setting*)&DAT_1420d8db8)->Destroy();
  } catch (...) {
    throw;
  }
}
