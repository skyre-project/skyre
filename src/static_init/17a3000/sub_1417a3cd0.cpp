// name: Setting_fCharControllerCheckHeightOffset_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba460 is the setting "fCharControllerCheckHeightOffset:Camera")
// sub_1417a3cd0: store Setting vtable into global, virtual-call on sub_14019d780() result, then sub_140fc2320 on global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba460;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a3cd0(void) {
  try {
    DAT_1420ba460 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420ba460);
    ((Setting*)&DAT_1420ba460)->Destroy();
  } catch (...) {
    throw;
  }
}
