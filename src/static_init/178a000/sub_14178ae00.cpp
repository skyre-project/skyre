// name: Setting_iEnumRefsAllowedPerFrame_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b0ed8 is the setting "iEnumRefsAllowedPerFrame:General")
// Stores SettingT<INISettingCollection> vtable into DAT_1420b0ed8, calls singleton vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b0ed8;

extern "C" void sub_14178ae00() {
  try {
    DAT_1420b0ed8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b0ed8);
    ((Setting*)&DAT_1420b0ed8)->Destroy();
  } catch (...) {
    throw;
  }
}
