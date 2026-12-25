// name: Setting_bGestureEngageButtonsRequired_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8938 is the setting "bGestureEngageButtonsRequired:Controls")
// sub_14179e5c0: store SettingT<INISettingCollection> vtable into global, virtual-dispatch on singleton, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8938;

extern "C" void sub_14179e5c0(void) {
  try {
    DAT_1420b8938 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b8938);
    ((Setting*)&DAT_1420b8938)->Destroy();
  } catch (...) {
    throw;
  }
}
