// name: Setting_bCheckCellOffsetsOnInit_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207be08 is the setting "bCheckCellOffsetsOnInit:General")
// sub_141749800: stores SettingT<INISettingCollection> vtable in DAT_14207be08, calls singleton vslot+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207be08;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141749800() {
  try {
    DAT_14207be08 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_14207be08);
    ((Setting*)&DAT_14207be08)->Destroy();
  } catch (...) {
    throw;
  }
}
