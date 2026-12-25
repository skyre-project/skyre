// name: Setting_iShadowMapResolution_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d9000 is the setting "iShadowMapResolution:Display")
// sub_1417c6660: set DAT_1420d9000 to INIPrefSettingCollection vftable, call getter, vcall +0x10 with it, then sub_140fc2320 on it
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
struct Setting;
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420d9000;

extern "C" void sub_1417c6660() {
  try {
    DAT_1420d9000 = SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d9000);
    ((Setting*)&DAT_1420d9000)->Destroy();
  } catch (...) {
    throw;
  }
}
