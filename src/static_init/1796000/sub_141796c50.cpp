// name: Setting_sTestFile4_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5a50 is the setting "sTestFile4:General")
// sub_141796c50: init global Setting vptr, call INISettingCollection getter, vcall +0x10 on it, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5a50;

extern "C" void sub_141796c50(void) {
  try {
    Setting_sTestFile4_General = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    r->RemoveSetting((void*)&Setting_sTestFile4_General);
    ((Setting*)&Setting_sTestFile4_General)->Destroy();
  } catch (...) {
    throw;
  }
}
