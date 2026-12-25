// name: Setting_bUserClosesLoadingMenu_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb410 is the setting "bUserClosesLoadingMenu:Interface")
// sub_1417a89a0: stores SettingT<INISettingCollection> vtable into global, registers it via virtual call, then runs its dtor.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420bb410[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a89a0() {
  try {
    *(void**)DAT_1420bb410 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(DAT_1420bb410);
    ((Setting*)DAT_1420bb410)->Destroy();
  } catch (...) {
    throw;
  }
}
