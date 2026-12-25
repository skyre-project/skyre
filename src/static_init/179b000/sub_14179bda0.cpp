// name: Setting_fDDOFFocusDuration_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b73f0 is the setting "fDDOFFocusDuration:Display")
// sub_14179bda0: stores vtable into DAT_1420b73f0, virtual-dispatches on sub_14019d780() result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b73f0;

extern "C" void sub_14179bda0(void) {
  try {
    DAT_1420b73f0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420b73f0);
    ((Setting*)&DAT_1420b73f0)->Destroy();
  } catch (...) {
    throw;
  }
}
