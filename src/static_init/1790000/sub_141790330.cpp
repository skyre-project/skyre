// name: Setting_fCameraCasterFadeSittingRadius_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3c10 is the setting "fCameraCasterFadeSittingRadius:HAVOK")
// Stores a vtable into DAT_1420b3c10, calls a virtual method on sub_14019d780()'s result, then calls sub_140fc2320 on the same global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3c10;

extern "C" void sub_141790330() {
  try {
    DAT_1420b3c10 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b3c10);
    ((Setting*)&DAT_1420b3c10)->Destroy();
  } catch (...) {
    throw;
  }
}
