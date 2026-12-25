// name: Setting_bUseAllNonDefaultLoadScreensFirst_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420baf20 is the setting "bUseAllNonDefaultLoadScreensFirst:Interface")
// sub_1417a7580: set global vtable ptr, dispatch vfunc+0x10 on sub_14019d780() result, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420baf20;

extern "C" void sub_1417a7580() {
  try {
    DAT_1420baf20 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420baf20);
    ((Setting*)&DAT_1420baf20)->Destroy();
  } catch (...) {
    throw;
  }
}
