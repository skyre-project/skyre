// name: Setting_sSysUtil_SaveDataCreateNew_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077a78 is the setting "sSysUtil_SaveDataCreateNew:LANGUAGE")
// sub_14173fc00: store SettingT<INISettingCollection> vftable into DAT_142077a78, call vfunc+0x10 on singleton, then sub_140fc2320(&DAT_142077a78).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077a78;

extern "C" void sub_14173fc00() {
  try {
    DAT_142077a78 = SettingT_INISettingCollection_vftable;
    INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    o->RemoveSetting(&DAT_142077a78);
    ((Setting*)&DAT_142077a78)->Destroy();
  } catch (...) {
    throw;
  }
}
