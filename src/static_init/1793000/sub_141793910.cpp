// name: Setting_bDisableAutoSave_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b54e0 is the setting "bDisableAutoSave:SaveGame")
// sub_141793910: stores vtable into DAT_1420b54e0, virtual-calls +0x10 on sub_14019d780() result, then sub_140fc2320(&DAT_1420b54e0).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b54e0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141793910(void) {
  try {
    DAT_1420b54e0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420b54e0);
    ((Setting*)&DAT_1420b54e0)->Destroy();
  } catch (...) {
    throw;
  }
}
