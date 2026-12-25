// name: Setting_fBookPosWidthPercentage_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba7f8 is the setting "fBookPosWidthPercentage:Interface")
// sub_1417a4b50: store SettingT<INISettingCollection> vtable into DAT_1420ba7f8, call singleton vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba7f8;

extern "C" void sub_1417a4b50(void) {
  try {
    Setting_fBookPosWidthPercentage_Interface = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    o->RemoveSetting((void*)&Setting_fBookPosWidthPercentage_Interface);
    ((Setting*)&Setting_fBookPosWidthPercentage_Interface)->Destroy();
  } catch (...) {
    throw;
  }
}
