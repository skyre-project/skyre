// name: Setting_fFirstPersonDisablePOVLerpDPS_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba048 is the setting "fFirstPersonDisablePOVLerpDPS:Camera")
// sub_1417a3350: init global INISettingCollection setting object, register it via singleton vfunc+0x10, then call sub_140fc2320
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1420ba048[];
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417a3350() {
  try {
    *(void**)DAT_1420ba048 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420ba048);
    ((Setting*)DAT_1420ba048)->Destroy();
  } catch (...) {
    throw;
  }
}
