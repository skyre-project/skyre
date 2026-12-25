// name: Setting_fLThumbDeadzone_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ccd80 is the setting "fLThumbDeadzone:Controls")
// sub_1417b13a0: store vtable ptr into global, virtual-dispatch on sub_14019d780() result, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ccd80;

extern "C" void sub_1417b13a0(void) {
  try {
    DAT_1420ccd80 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420ccd80);
    ((Setting*)&DAT_1420ccd80)->Destroy();
  } catch (...) {
    throw;
  }
}
