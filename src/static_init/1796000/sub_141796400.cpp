// name: Setting_sBasePath_AtExit  // src: EXE (the SettingT<RegSettingCollection> at 1420b6158 is the setting "sBasePath")
// sub_141796400: store SettingT<RegSettingCollection> vtable into global, call vfunc[2] on sub_140662d80() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/RegSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_RegSettingCollection_InitCollection();  // 140662d80
extern "C" char DAT_14190f898[];
extern "C" void* DAT_1420b6158;

extern "C" void sub_141796400() throw(...) {
  try {
    sBasePath_Setting = SettingT_RegSettingCollection_vftable;
    RegSettingCollection* v = (RegSettingCollection*)SettingT_RegSettingCollection_InitCollection();
    v->RemoveSetting(&sBasePath_Setting);
    ((Setting*)&sBasePath_Setting)->Destroy();
  } catch (...) {
    throw;
  }
}
