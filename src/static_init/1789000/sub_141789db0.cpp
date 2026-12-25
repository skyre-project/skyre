// name: Setting_bUseEyeEnvMapping_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b0710 is the setting "bUseEyeEnvMapping:General")
// Stores a vtable pointer into DAT_1420b0710, calls a virtual method on sub_14019d780()'s result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b0710;

extern "C" void sub_141789db0(void) {
  try {
    DAT_1420b0710 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420b0710);
    ((Setting*)&DAT_1420b0710)->Destroy();
  } catch (...) {
    throw;
  }
}
