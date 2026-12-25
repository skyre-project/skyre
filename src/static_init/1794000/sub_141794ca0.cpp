// name: Setting_bRecord_CameraPath_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5d50 is the setting "bRecord:CameraPath")
// sub_141794ca0: set global vtable ptr, virtual call on sub_14019d780() result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5d50;

extern "C" void sub_141794ca0() {
  try {
    DAT_1420b5d50 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b5d50);
    ((Setting*)&DAT_1420b5d50)->Destroy();
  } catch (...) {
    throw;
  }
}
