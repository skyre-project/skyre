// name: Setting_rUIMistMenu_AmbientZNegRGB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb6e0 is the setting "rUIMistMenu_AmbientZNegRGB:Interface")
// sub_1417a9530: store SettingT<INISettingCollection> vftable into DAT_1420bb6e0, virtual-register it via singleton, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb6e0;

extern "C" void sub_1417a9530() {
  try {
    DAT_1420bb6e0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420bb6e0);
    ((Setting*)&DAT_1420bb6e0)->Destroy();
  } catch (...) {
    throw;
  }
}
