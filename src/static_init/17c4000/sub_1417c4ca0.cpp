// name: Setting_fSparklesSize_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d88f0 is the setting "fSparklesSize:Display")
// sub_1417c4ca0: set DAT_1420d88f0 to SettingT<INISettingCollection> vtable, dispatch via sub_14019d780 result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d88f0;
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_1417c4ca0() {
  try {
    DAT_1420d88f0 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d88f0);
    ((Setting*)&DAT_1420d88f0)->Destroy();
  } catch (...) {
    throw;
  }
}
