// name: Setting_bDebugSpectatorThreats_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8aa0 is the setting "bDebugSpectatorThreats:General")
// sub_14179fbe0: init global INI setting vtable ptr, dispatch vfunc +0x10 on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8aa0;

extern "C" void sub_14179fbe0() {
  try {
    DAT_1420b8aa0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b8aa0);
    ((Setting*)&DAT_1420b8aa0)->Destroy();
  } catch (...) {
    throw;
  }
}
