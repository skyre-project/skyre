// name: Setting_fMapMenuOverlaySnowScale_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc600 is the setting "fMapMenuOverlaySnowScale:MapMenu")
// sub_1417ac8d0: stores vtable 0x1417ee3f8 into DAT_1420bc600, calls sub_14019d780, dispatches vslot 0x10 on the result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc600;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417ac8d0(void) {
  try {
    DAT_1420bc600 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bc600);
    ((Setting*)&DAT_1420bc600)->Destroy();
  } catch (...) {
    throw;
  }
}
