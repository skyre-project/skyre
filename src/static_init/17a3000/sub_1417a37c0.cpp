// name: Setting_fWorkbenchCameraYaw_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba2b0 is the setting "fWorkbenchCameraYaw:Camera")
// sub_1417a37c0: stores the INISettingCollection vtable into a global, calls the singleton virtual at +0x10 with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba2b0;

extern "C" void sub_1417a37c0(void) {
  try {
    DAT_1420ba2b0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420ba2b0);
    ((Setting*)&DAT_1420ba2b0)->Destroy();
  } catch (...) {
    throw;
  }
}
