// name: Setting_fVisibleNavmeshMoveDist_Actor_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6ca8 is the setting "fVisibleNavmeshMoveDist:Actor")
// sub_141799470: init static SettingT<INISettingCollection> global, call vfunc+0x10 on singleton, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1420b6ca8[];
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_141799470() {
  try {
    *(void**)DAT_1420b6ca8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420b6ca8);
    ((Setting*)DAT_1420b6ca8)->Destroy();
  } catch (...) {
    throw;
  }
}
