// name: Setting_fWorldMapMaximumDepthBlur_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc630 is the setting "fWorldMapMaximumDepthBlur:MapMenu")
// sub_1417aca10: store SettingT<INISettingCollection> vtable to global, virtual-call singleton slot 0x10 with &global, then call sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc630;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417aca10() {
  try {
    DAT_1420bc630 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bc630);
    ((Setting*)&DAT_1420bc630)->Destroy();
  } catch (...) {
    throw;
  }
}
