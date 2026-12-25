// name: Setting_bUseSpeedSampler_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5ca0 is the setting "bUseSpeedSampler:Animation")
// sub_1417b0af0: store SettingT<INISettingCollection> vtable into global, virtual-dispatch on sub_14019d780 result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" void* DAT_1420c5ca0;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417b0af0() {
  try {
    DAT_1420c5ca0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420c5ca0);
    ((Setting*)&DAT_1420c5ca0)->Destroy();
  } catch (...) {
    throw;
  }
}
