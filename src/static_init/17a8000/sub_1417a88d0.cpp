// name: Setting_fMenuKeyRepeatShort_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb3b0 is the setting "fMenuKeyRepeatShort:Interface")
// Sets the INISettingCollection vtable global, dispatches through the singleton's vtable, then calls the cleanup routine.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb3b0;

extern "C" void sub_1417a88d0(void) {
  try {
    DAT_1420bb3b0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bb3b0);
    ((Setting*)&DAT_1420bb3b0)->Destroy();
  } catch (...) {
    throw;
  }
}
