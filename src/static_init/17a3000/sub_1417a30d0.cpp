// name: Setting_f1stPitchOffsetMultOffMaxSpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba168 is the setting "f1stPitchOffsetMultOffMaxSpeed:Camera")
// sub_1417a30d0: init global SettingT vtable, virtual-call via sub_14019d780 result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420ba168[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a30d0() {
  try {
    *(void**)DAT_1420ba168 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(DAT_1420ba168);
    ((Setting*)DAT_1420ba168)->Destroy();
  } catch (...) {
    throw;
  }
}
