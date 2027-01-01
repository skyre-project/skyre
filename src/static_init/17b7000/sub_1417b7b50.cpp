// name: Setting_fDefaultTangentSmoothingFactor_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4c70 is the setting "fDefaultTangentSmoothingFactor:Pathfinding")
// sub_1417b7b50: set SettingT<INISettingCollection> vtable in global, call vfunc+0x10 on singleton, then sub_140fc2320(&global).
#include "static_setting.h"
#include "global_names.h"

extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection() throw(...);  // 14019d780
extern "C" StaticSetting<SettingT_INISettingCollection_vftable, SettingT_INISettingCollection_InitCollection> DAT_1420d4c70;

extern "C" void sub_1417b7b50() throw(...) { fDefaultTangentSmoothingFactor_Pathfinding_Setting.~StaticSetting(); }
