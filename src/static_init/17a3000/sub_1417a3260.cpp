// name: Setting_f1stPitchOffsetTarget_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba108 is the setting "f1stPitchOffsetTarget:Camera")
// sub_1417a3260: store SettingT<INISettingCollection> vtable into global, call getter, vfunc +0x10 dispatch, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba108;

extern "C" void sub_1417a3260() {
  try {
    DAT_1420ba108 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420ba108);
    ((Setting*)&DAT_1420ba108)->Destroy();
  } catch (...) {
    throw;
  }
}
