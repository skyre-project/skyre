// name: Setting_iVolumetricLightingQuality_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d70c0 is the setting "iVolumetricLightingQuality:Display")
// sub_1417c2890: install SettingT<INIPrefSettingCollection> vptr into global, call getter vfunc(+0x10), then teardown.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char vtbl_1417efb70[];
extern "C" void* DAT_1420d70c0;

extern "C" void sub_1417c2890() {
  try {
    DAT_1420d70c0 = vtbl_1417efb70;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d70c0);
    ((Setting*)&DAT_1420d70c0)->Destroy();
  } catch (...) {
    throw;
  }
}
