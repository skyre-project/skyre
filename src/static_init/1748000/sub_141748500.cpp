// name: Setting_iLandBorder1G_Landscape_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b8d8 is the setting "iLandBorder1G:Landscape")
// Stores SettingT<INISettingCollection> vtable in global, calls singleton vfunc +0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207b8d8;

extern "C" void sub_141748500() {
  try {
    DAT_14207b8d8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_14207b8d8);
    ((Setting*)&DAT_14207b8d8)->Destroy();
  } catch (...) {
    throw;
  }
}
