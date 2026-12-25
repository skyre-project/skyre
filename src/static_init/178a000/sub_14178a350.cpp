// name: Setting_bForceFullDetail_Trees_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b0a00 is the setting "bForceFullDetail:Trees")
// sub_14178a350: set global vtable slot, call virtual +0x10 on sub_14019d780() result, then sub_140fc2320(&slot).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b0a00;

extern "C" void sub_14178a350() {
  try {
    DAT_1420b0a00 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b0a00);
    ((Setting*)&DAT_1420b0a00)->Destroy();
  } catch (...) {
    throw;
  }
}
