// name: Setting_bUseVariableCache_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5d28 is the setting "bUseVariableCache:Animation")
// sub_1417b0c90: init global INI-setting vtable slot, vcall on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420c5d28;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b0c90() {
  try {
    DAT_1420c5d28 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420c5d28);
    ((Setting*)&DAT_1420c5d28)->Destroy();
  } catch (...) {
    throw;
  }
}
