// name: Setting_uHavokTriCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079a30 is the setting "uHavokTriCount:BudgetCaps")
// Stores INISettingCollection vftable into DAT_142079a30, calls virtual +0x10 on sub_14019d780() result with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079a30;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141742e80() {
  try {
    DAT_142079a30 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_142079a30);
    ((Setting*)&DAT_142079a30)->Destroy();
  } catch (...) {
    throw;
  }
}
