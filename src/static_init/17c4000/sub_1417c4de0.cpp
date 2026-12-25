// name: Setting_iSnowSparklesColor_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8998 is the setting "iSnowSparklesColor:Display")
// Stores a vtable into DAT_1420d8998, dispatches via the getter's vtable slot +0x10, then calls the cleanup helper.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8998;

extern "C" void sub_1417c4de0() {
  try {
    DAT_1420d8998 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d8998);
    ((Setting*)&DAT_1420d8998)->Destroy();
  } catch (...) {
    throw;
  }
}
