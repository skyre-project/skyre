// name: Setting_bEnableAutoDynamicResolution_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5870 is the setting "bEnableAutoDynamicResolution:Display")
// sub_141795060: set DAT_1420b5870 to vftable, call getter and vslot+0x10 on result with &DAT_1420b5870, then sub_140fc2320(&DAT_1420b5870).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" void* DAT_1420b5870;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_141795060() {
  try {
    DAT_1420b5870 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b5870);
    ((Setting*)&DAT_1420b5870)->Destroy();
  } catch (...) {
    throw;
  }
}
