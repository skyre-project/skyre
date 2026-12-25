// name: Setting_sSysUtil_GameDataInsufficientSpace_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077a48 is the setting "sSysUtil_GameDataInsufficientSpace:LANGUAGE")
// sub_14173fb10: set global setting vtable, invoke virtual +0x10 on INI singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_142077a48;
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void sub_14173fb10() {
  try {
    DAT_142077a48 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_142077a48);
    ((Setting*)&DAT_142077a48)->Destroy();
  } catch (...) {
    throw;
  }
}
