// name: Setting_fTweenShortRepeatRate_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bba68 is the setting "fTweenShortRepeatRate:Interface")
// sub_1417aa010: init DAT_1420bba68 with vftable, vcall +0x10 on singleton with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bba68;

extern "C" void sub_1417aa010() {
  try {
    DAT_1420bba68 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bba68);
    ((Setting*)&DAT_1420bba68)->Destroy();
  } catch (...) {
    throw;
  }
}
