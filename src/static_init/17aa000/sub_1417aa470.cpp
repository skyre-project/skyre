// name: Setting_fBookLightRadius_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbcd8 is the setting "fBookLightRadius:Interface")
// sub_1417aa470: store SettingT<INISettingCollection> vtable into DAT_1420bbcd8, call singleton vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbcd8;

extern "C" void sub_1417aa470() {
  try {
    DAT_1420bbcd8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420bbcd8);
    ((Setting*)&DAT_1420bbcd8)->Destroy();
  } catch (...) {
    throw;
  }
}
