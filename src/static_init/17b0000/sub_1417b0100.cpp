// name: Setting_bShowKinectDebugInfo_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bccd0 is the setting "bShowKinectDebugInfo:Controls")
// sub_1417b0100: store SettingT<INISettingCollection> vtable into global, call vfunc+0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bccd0;

extern "C" void sub_1417b0100(void) {
  try {
    DAT_1420bccd0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bccd0);
    ((Setting*)&DAT_1420bccd0)->Destroy();
  } catch (...) {
    throw;
  }
}
