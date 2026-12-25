// name: Setting_fLookSnapToAxisStrength_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8578 is the setting "fLookSnapToAxisStrength:Controls")
// sub_14179f1c0: stores vtable into global, calls sub_14019d780 then vfunc+0x10 on result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8578;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179f1c0() {
  try {
    DAT_1420b8578 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b8578);
    ((Setting*)&DAT_1420b8578)->Destroy();
  } catch (...) {
    throw;
  }
}
