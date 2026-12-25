// name: Setting_sSysUtil_AwardsLoading_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077af0 is the setting "sSysUtil_AwardsLoading:LANGUAGE")
// sub_14173f8e0: static init thunk; sets vtable into DAT_142077af0, registers it via vcall +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_142077af0[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14173f8e0() {
  try {
    *(void**)DAT_142077af0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(DAT_142077af0);
    ((Setting*)DAT_142077af0)->Destroy();
  } catch (...) {
    throw;
  }
}
