// name: Setting_fMapLocalCursorPanSpeed_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc4f8 is the setting "fMapLocalCursorPanSpeed:MapMenu")
// sub_1417ac4d0: stores SettingT<INISettingCollection> vtable into global, calls factory, dispatches vfunc+0x10 on result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc4f8;

extern "C" void sub_1417ac4d0(void) {
  try {
    DAT_1420bc4f8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bc4f8);
    ((Setting*)&DAT_1420bc4f8)->Destroy();
  } catch (...) {
    throw;
  }
}
