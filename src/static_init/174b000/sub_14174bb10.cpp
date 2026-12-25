// name: Setting_bDisableGearedUp_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209c9b8 is the setting "bDisableGearedUp:General")
// sub_14174bb10: store vtable into global setting, virtual-call on singleton, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209c9b8;

extern "C" void sub_14174bb10() {
  try {
    DAT_14209c9b8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_14209c9b8);
    ((Setting*)&DAT_14209c9b8)->Destroy();
  } catch (...) {
    throw;
  }
}
