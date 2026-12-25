// name: Setting_fChaseCameraMaxAngle_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba6e8 is the setting "fChaseCameraMaxAngle:Camera")
// sub_1417a3f50: installs INISettingCollection vftable into global, calls getter, vslot+0x10 on result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba6e8;

extern "C" void sub_1417a3f50() {
  try {
    DAT_1420ba6e8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420ba6e8);
    ((Setting*)&DAT_1420ba6e8)->Destroy();
  } catch (...) {
    throw;
  }
}
