// name: Setting_fPoleZOffset_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e1c0 is the setting "fPoleZOffset:Cart")
// sub_14174d760: init SettingT<INISettingCollection> global vtable, register via virtual call, then tear down.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e1c0;

extern "C" void sub_14174d760() {
  try {
    DAT_14209e1c0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_14209e1c0);
    ((Setting*)&DAT_14209e1c0)->Destroy();
  } catch (...) {
    throw;
  }
}
