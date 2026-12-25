// name: Setting_fFreeCameraRotationSpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba208 is the setting "fFreeCameraRotationSpeed:Camera")
// sub_1417a3450: init INISettingCollection setting global, virtual call on factory result, then release.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420ba208;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417a3450(void) {
  try {
    DAT_1420ba208 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420ba208);
    ((Setting*)&DAT_1420ba208)->Destroy();
  } catch (...) {
    throw;
  }
}
