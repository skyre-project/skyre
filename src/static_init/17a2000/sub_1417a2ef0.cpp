// name: Setting_f1st3rdSwitchDelay_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba0f0 is the setting "f1st3rdSwitchDelay:Camera")
// Stores a vtable into DAT_1420ba0f0, calls the singleton's vfunc+0x10 with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" void* DAT_1420ba0f0;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417a2ef0(void) {
  try {
    DAT_1420ba0f0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420ba0f0);
    ((Setting*)&DAT_1420ba0f0)->Destroy();
  } catch (...) {
    throw;
  }
}
