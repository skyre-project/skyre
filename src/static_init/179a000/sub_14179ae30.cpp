// name: Setting_bDynamicDOF_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b73c0 is the setting "bDynamicDOF:Display")
// sub_14179ae30: set global vtable ptr, call factory, virtual-dispatch registration, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char desc_1417ee3f8[];
extern "C" void* DAT_1420b73c0;

extern "C" void sub_14179ae30() {
  try {
    DAT_1420b73c0 = desc_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b73c0);
    ((Setting*)&DAT_1420b73c0)->Destroy();
  } catch (...) {
    throw;
  }
}
