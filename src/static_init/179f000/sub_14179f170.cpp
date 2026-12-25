// name: Setting_fLookGraphY4_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8848 is the setting "fLookGraphY4:Controls")
// sub_14179f170: publish SettingT<INISettingCollection> vtable to global, virtual-call factory result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8848;

extern "C" void sub_14179f170(void) {
  try {
    DAT_1420b8848 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b8848);
    ((Setting*)&DAT_1420b8848)->Destroy();
  } catch (...) {
    throw;
  }
}
