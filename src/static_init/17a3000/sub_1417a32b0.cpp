// name: Setting_f1stVertDampeningSpringConstant_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba090 is the setting "f1stVertDampeningSpringConstant:Camera")
// Stores INISettingCollection vtable into DAT_1420ba090, virtual-dispatches +0x10 on sub_14019d780() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba090;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a32b0(void) {
  try {
    DAT_1420ba090 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420ba090);
    ((Setting*)&DAT_1420ba090)->Destroy();
  } catch (...) {
    throw;
  }
}
