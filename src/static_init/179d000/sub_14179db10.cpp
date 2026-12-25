// name: Setting_bFreezeDirectionOnLargeDelta_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8120 is the setting "bFreezeDirectionOnLargeDelta:Controls")
// sub_14179db10: set global INI setting vtable, call virtual slot 0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1420b8120[];
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_14179db10() {
  try {
    *(void**)DAT_1420b8120 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420b8120);
    ((Setting*)DAT_1420b8120)->Destroy();
  } catch (...) {
    throw;
  }
}
