// name: Setting_bEnableLogging_Papyrus_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bca08 is the setting "bEnableLogging:Papyrus")
// sub_1417ad790: static-init thunk; stores SettingT<INISettingCollection> vtable into DAT_1420bca08, calls getter, virtual slot +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420bca08;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417ad790() {
  try {
    DAT_1420bca08 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bca08);
    ((Setting*)&DAT_1420bca08)->Destroy();
  } catch (...) {
    throw;
  }
}
