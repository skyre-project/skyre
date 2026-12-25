// name: Setting_fDualCastChordTime_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8890 is the setting "fDualCastChordTime:Controls")
// Stores SettingT<INISettingCollection> vtable into DAT_1420b8890, dispatches via the factory object's slot +0x10, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" void* DAT_1420b8890;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_14179e950() {
  try {
    DAT_1420b8890 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420b8890);
    ((Setting*)&DAT_1420b8890)->Destroy();
  } catch (...) {
    throw;
  }
}
