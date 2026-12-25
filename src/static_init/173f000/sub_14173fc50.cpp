// name: Setting_sSysUtil_SaveDataInsufficientSpace_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077a90 is the setting "sSysUtil_SaveDataInsufficientSpace:LANGUAGE")
// sub_14173fc50: init SettingT<INISettingCollection> global vtable, virtual call +0x10 on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_142077a90;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_14173fc50() {
  try {
    DAT_142077a90 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_142077a90);
    ((Setting*)&DAT_142077a90)->Destroy();
  } catch (...) {
    throw;
  }
}
