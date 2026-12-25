// name: Setting_fWorkbenchCameraZoom_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba280 is the setting "fWorkbenchCameraZoom:Camera")
// sub_1417a3810: set global setting vtable, call virtual slot 0x10 on factory result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba280;

extern "C" void sub_1417a3810(void) {
  try {
    DAT_1420ba280 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420ba280);
    ((Setting*)&DAT_1420ba280)->Destroy();
  } catch (...) {
    throw;
  }
}
