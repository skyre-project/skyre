// name: Setting_fWeaponChangeClearTime_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7008 is the setting "fWeaponChangeClearTime:Animation")
// sub_14179a5d0: install vtable into global INI setting, call factory, virtual dispatch, then sub_140fc2320 on global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420b7008[];

extern "C" void sub_14179a5d0() {
  try {
    *(void**)DAT_1420b7008 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420b7008);
    ((Setting*)DAT_1420b7008)->Destroy();
  } catch (...) {
    throw;
  }
}
