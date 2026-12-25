// name: Setting_fPlayerZoomTime_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb828 is the setting "fPlayerZoomTime:Interface")
// sub_1417a9870: install SettingT<INISettingCollection> vtable in global, call getter + vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb828;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a9870(void) {
  try {
    DAT_1420bb828 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420bb828);
    ((Setting*)&DAT_1420bb828)->Destroy();
  } catch (...) {
    throw;
  }
}
