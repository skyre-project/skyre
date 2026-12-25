// name: Setting_strPlayerCharacterBehavior1stPGraph_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b72a0 is the setting "strPlayerCharacterBehavior1stPGraph:Animation")
// Sets the global INISettingCollection-style setting vtable, calls a virtual on the manager, then releases the setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1420b72a0[];
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_14179cda0() {
  try {
    *(char**)DAT_1420b72a0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(DAT_1420b72a0);
    ((Setting*)DAT_1420b72a0)->Destroy();
  } catch (...) {
    throw;
  }
}
