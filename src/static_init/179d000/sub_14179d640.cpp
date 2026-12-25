// name: Setting_bRunMiddleLowLevelProcess_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8028 is the setting "bRunMiddleLowLevelProcess:General")
// sub_14179d640: init INISettingCollection setting vtable global, call singleton vfunc +0x10 and sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8028;

extern "C" void sub_14179d640() {
  try {
    DAT_1420b8028 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b8028);
    ((Setting*)&DAT_1420b8028)->Destroy();
  } catch (...) {
    throw;
  }
}
