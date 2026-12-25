// name: Setting_sTestFile6_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5a80 is the setting "sTestFile6:General")
// sub_141796cf0: set DAT_1420b5a80 to a vtable, virtual-dispatch on sub_14019d780()'s result, then call sub_140fc2320 on the global.
#include "types/INISettingCollection.h"
#include "types/Setting.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5a80;

extern "C" void sub_141796cf0() {
  try {
    Setting_sTestFile6_General = SettingT_INISettingCollection_vftable;
    void* v0 = SettingT_INISettingCollection_InitCollection();
    ((INISettingCollection*)v0)->RemoveSetting((void*)&Setting_sTestFile6_General);  // class: GUESS (confidence: medium) (read, not recorded)
    ((Setting*)&Setting_sTestFile6_General)->Destroy();
  } catch (...) {
    throw;
  }
}
