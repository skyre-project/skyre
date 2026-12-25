// name: Setting_fCartPivotY_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e0a0 is the setting "fCartPivotY:Cart")
// Stores SettingT<INISettingCollection> vtable into DAT_14209e0a0, calls factory, vcall +0x10 with slot, then sub_140fc2320(slot).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e0a0;

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14174d350(void) {
  try {
    DAT_14209e0a0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_14209e0a0);
    ((Setting*)&DAT_14209e0a0)->Destroy();
  } catch (...) {
    throw;
  }
}
