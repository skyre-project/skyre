// name: Setting_fControllerBufferDepth_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b80c0 is the setting "fControllerBufferDepth:Controls")
// sub_14179db60: init global INI setting vtable, call vfunc[2] on sub_14019d780() result, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b80c0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179db60(void) {
  try {
    Setting_fControllerBufferDepth_Controls = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&Setting_fControllerBufferDepth_Controls);
    ((Setting*)&Setting_fControllerBufferDepth_Controls)->Destroy();
  } catch (...) {
    throw;
  }
}
