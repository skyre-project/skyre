// name: Setting_fUIPlayerSceneLight3Y_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbfd8 is the setting "fUIPlayerSceneLight3Y:Interface")
// sub_1417ab2e0: init global SettingT<INISettingCollection> vtable, call singleton vfunc+0x10 with it, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420bbfd8[];
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417ab2e0() {
  try {
    *(void**)DAT_1420bbfd8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(DAT_1420bbfd8);
    ((Setting*)DAT_1420bbfd8)->Destroy();
  } catch (...) {
    throw;
  }
}
