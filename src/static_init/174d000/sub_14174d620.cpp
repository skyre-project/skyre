// name: Setting_fHorsePivotX_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e0d0 is the setting "fHorsePivotX:Cart")
// sub_14174d620: init SettingT<INISettingCollection> global vtable slot, dispatch via singleton +0x10, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e0d0;

extern "C" void sub_14174d620() {
  try {
    DAT_14209e0d0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_14209e0d0);
    ((Setting*)&DAT_14209e0d0)->Destroy();
  } catch (...) {
    throw;
  }
}
