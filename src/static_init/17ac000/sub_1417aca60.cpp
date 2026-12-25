// name: Setting_fWorldMapNearDepthBlurScale_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc660 is the setting "fWorldMapNearDepthBlurScale:MapMenu")
// sub_1417aca60: store SettingT<INISettingCollection> vtable into global, call getter, vcall +0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc660;

extern "C" void sub_1417aca60() {
  try {
    DAT_1420bc660 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bc660);
    ((Setting*)&DAT_1420bc660)->Destroy();
  } catch (...) {
    throw;
  }
}
