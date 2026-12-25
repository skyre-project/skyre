// name: Setting_fBookOpenTime_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba840 is the setting "fBookOpenTime:Interface")
// sub_1417a4ab0: static init thunk; stores SettingT<INISettingCollection> vtable into DAT_1420ba840, registers via vcall, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba840;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a4ab0(void) {
  try {
    Setting_fBookOpenTime_Interface = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&Setting_fBookOpenTime_Interface);
    ((Setting*)&Setting_fBookOpenTime_Interface)->Destroy();
  } catch (...) {
    throw;
  }
}
