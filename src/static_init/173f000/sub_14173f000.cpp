// name: Setting_fFadeInTime_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077928 is the setting "fFadeInTime:LOD")
// sub_14173f000: stores SettingT<INISettingCollection> vtable into global, calls factory and vfunc+0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077928;

extern "C" void sub_14173f000() {
  try {
    DAT_142077928 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_142077928);
    ((Setting*)&DAT_142077928)->Destroy();
  } catch (...) {
    throw;
  }
}
