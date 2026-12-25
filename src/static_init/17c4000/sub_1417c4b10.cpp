// name: Setting_fSnowSparklesColorG_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d89c8 is the setting "fSnowSparklesColorG:Display")
// sub_1417c4b10: stores SettingT<INISettingCollection> vftable into global, calls getter, vslot+0x10 dispatch, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d89c8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c4b10() {
  try {
    DAT_1420d89c8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d89c8);
    ((Setting*)&DAT_1420d89c8)->Destroy();
  } catch (...) {
    throw;
  }
}
