// name: Setting_fAutoDoorFadeSecs_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b0c0 is the setting "fAutoDoorFadeSecs:General")
// sub_141746f40: store SettingT<INISettingCollection> vtable into global, call getter, vcall slot+0x10, then sub_140fc2320.
#include "types/INISettingCollection.h"
#include "types/Setting.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207b0c0;

extern "C" void sub_141746f40() {
  try {
    DAT_14207b0c0 = SettingT_INISettingCollection_vftable;
    void* v0 = SettingT_INISettingCollection_InitCollection();
    ((INISettingCollection*)v0)->RemoveSetting((void*)&DAT_14207b0c0);  // class: GUESS (confidence: medium) (read, not recorded)
    ((Setting*)&DAT_14207b0c0)->Destroy();
  } catch (...) {
    throw;
  }
}
