// name: Setting_fLockPositionYWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb020 is the setting "fLockPositionYWide:Interface")
// Sets DAT_1420bb020 vtable, calls singleton virtual +0x10 with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420bb020;

extern "C" void sub_1417a78f0() {
  try {
    Setting_fLockPositionYWide_Interface = vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&Setting_fLockPositionYWide_Interface);
    ((Setting*)&Setting_fLockPositionYWide_Interface)->Destroy();
  } catch (...) {
    throw;
  }
}
