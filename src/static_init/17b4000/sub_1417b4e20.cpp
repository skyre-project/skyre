// name: Setting_iNumFramesFootEaseOut_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1e10 is the setting "iNumFramesFootEaseOut:FootIK")
// sub_1417b4e20: init SettingT global vtable slot, dispatch vfunc+0x10 on singleton, then sub_140fc2320 cleanup.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1e10;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b4e20(void) {
  try {
    DAT_1420d1e10 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d1e10);
    ((Setting*)&DAT_1420d1e10)->Destroy();
  } catch (...) {
    throw;
  }
}
