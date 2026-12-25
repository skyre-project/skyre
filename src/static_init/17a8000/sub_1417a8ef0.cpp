// name: Setting_fUIMistMenu_CameraLookAtZ_G_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb650 is the setting "fUIMistMenu_CameraLookAtZ_G:Interface")
// sub_1417a8ef0: init DAT_1420bb650 to SettingT vftable, call singleton vfunc+0x10 with its address, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb650;

extern "C" void sub_1417a8ef0(void) {
  try {
    DAT_1420bb650 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bb650);
    ((Setting*)&DAT_1420bb650)->Destroy();
  } catch (...) {
    throw;
  }
}
