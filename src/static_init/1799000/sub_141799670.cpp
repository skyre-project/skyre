// name: Setting_iUpdateActorsPerFrame_HeadTracking_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6aa0 is the setting "iUpdateActorsPerFrame:HeadTracking")
// sub_141799670: init global setting-vtable slot, virtual dispatch on sub_14019d780 result, then teardown
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6aa0;

extern "C" void sub_141799670() {
  try {
    DAT_1420b6aa0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420b6aa0);
    ((Setting*)&DAT_1420b6aa0)->Destroy();
  } catch (...) {
    throw;
  }
}
