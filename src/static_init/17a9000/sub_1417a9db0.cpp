// name: Setting_fMaxSubtitleDistance_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb9b8 is the setting "fMaxSubtitleDistance:Interface")
// Stores a vtable into DAT_1420bb9b8, calls the getter's vfunc+0x10 with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb9b8;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a9db0() {
  try {
    DAT_1420bb9b8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bb9b8);
    ((Setting*)&DAT_1420bb9b8)->Destroy();
  } catch (...) {
    throw;
  }
}
