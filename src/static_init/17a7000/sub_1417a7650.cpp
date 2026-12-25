// name: Setting_bEnableSixaxisLockpicking_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb0b0 is the setting "bEnableSixaxisLockpicking:Controls")
// sub_1417a7650: static-init thunk; stores SettingT vtable into DAT_1420bb0b0, registers it via vslot 0x10 on sub_14019d780() result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb0b0;

extern "C" void sub_1417a7650() {
  try {
    DAT_1420bb0b0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bb0b0);
    ((Setting*)&DAT_1420bb0b0)->Destroy();
  } catch (...) {
    throw;
  }
}
