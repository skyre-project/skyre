// name: Setting_bSendNonVisibleBehaviorGraphsToSPU_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5a18 is the setting "bSendNonVisibleBehaviorGraphsToSPU:Animation")
// sub_1417b0650: store SettingT<INISettingCollection> vtable into DAT_1420c5a18, vcall on sub_14019d780() result, then sub_140fc2320(&DAT_1420c5a18).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420c5a18;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b0650(void) {
  try {
    DAT_1420c5a18 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420c5a18);
    ((Setting*)&DAT_1420c5a18)->Destroy();
  } catch (...) {
    throw;
  }
}
