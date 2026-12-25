// name: Setting_sCharGenQuest_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb298 is the setting "sCharGenQuest:General")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb298;

// Static-init thunk: install SettingT<INISettingCollection> vtable into global, dispatch via singleton, then teardown.
extern "C" void sub_1417a8540(void) {
  try {
    DAT_1420bb298 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420bb298);
    ((Setting*)&DAT_1420bb298)->Destroy();
  } catch (...) {
    throw;
  }
}
