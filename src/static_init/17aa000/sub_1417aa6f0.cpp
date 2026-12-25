// name: Setting_fInventoryLight2Radius_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbc18 is the setting "fInventoryLight2Radius:Interface")
// sub_1417aa6f0: install vtable into global, virtual-dispatch via sub_14019d780 result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420bbc18;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417aa6f0(void) {
  try {
    DAT_1420bbc18 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    r->RemoveSetting((void*)&DAT_1420bbc18);
    ((Setting*)&DAT_1420bbc18)->Destroy();
  } catch (...) {
    throw;
  }
}
