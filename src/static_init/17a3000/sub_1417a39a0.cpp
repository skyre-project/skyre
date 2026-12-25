// name: Setting_fOverShoulderHorsePosZ_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba328 is the setting "fOverShoulderHorsePosZ:Camera")
// sub_1417a39a0: store INISettingCollection vtable into global, virtual-dispatch on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* DAT_1420ba328;
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;

extern "C" void sub_1417a39a0() {
  try {
    DAT_1420ba328 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420ba328);
    ((Setting*)&DAT_1420ba328)->Destroy();
  } catch (...) {
    throw;
  }
}
