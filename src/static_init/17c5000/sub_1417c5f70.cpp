// name: Setting_fDynamicDOFNearRange_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8f48 is the setting "fDynamicDOFNearRange:Display")
// sub_1417c5f70: init INISettingCollection setting global, dispatch vfunc+0x10, then call sub_140fc2320
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8f48;

extern "C" void sub_1417c5f70(void) {
  try {
    DAT_1420d8f48 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d8f48);
    ((Setting*)&DAT_1420d8f48)->Destroy();
  } catch (...) {
    throw;
  }
}
