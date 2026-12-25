// name: Setting_ffocusShadowMapDoubleEveryXUnit_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d9018 is the setting "ffocusShadowMapDoubleEveryXUnit:Display")
// Static-init thunk: sets global setting vptr, calls singleton vfunc +0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char vtbl_1417efb70[];
extern "C" void* DAT_1420d9018;

extern "C" void sub_1417c6570() {
  try {
    DAT_1420d9018 = vtbl_1417efb70;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d9018);
    ((Setting*)&DAT_1420d9018)->Destroy();
  } catch (...) {
    throw;
  }
}
