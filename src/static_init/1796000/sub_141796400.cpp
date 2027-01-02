// name: Setting_sBasePath_AtExit  // src: EXE (the SettingT<RegSettingCollection> at 1420b6158 is the setting "sBasePath")
// sub_141796400: store SettingT<RegSettingCollection> vtable into global, call vfunc[2] on sub_140662d80() result, then sub_140fc2320 on the global.
#include "static_setting.h"
#include "global_names.h"

extern "C" char DAT_14190f898[];
extern "C" void* SettingT_RegSettingCollection_InitCollection() throw(...);  // 140662d80
extern "C" StaticSetting<SettingT_RegSettingCollection_vftable, SettingT_RegSettingCollection_InitCollection> DAT_1420b6158;

extern "C" void sub_141796400() throw(...) { sBasePath_Setting.~StaticSetting(); }
