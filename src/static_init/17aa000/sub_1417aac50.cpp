// name: Setting_fLockpickLightDimmerValue_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc2a8 is the setting "fLockpickLightDimmerValue:Interface")
// sub_1417aac50: stores SettingT<INISettingCollection> vftable into DAT_1420bc2a8, dispatches vfunc+0x10 on sub_14019d780() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc2a8;

extern "C" void sub_1417aac50(void) {
  try {
    DAT_1420bc2a8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bc2a8);
    ((Setting*)&DAT_1420bc2a8)->Destroy();
  } catch (...) {
    throw;
  }
}
