// name: Setting_fBookLight2Radius_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbd98 is the setting "fBookLight2Radius:Interface")
// sub_1417aa1f0: store INISettingCollection vtable to global, dispatch via getter result, then call sub_140fc2320
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbd98;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417aa1f0() {
  try {
    DAT_1420bbd98 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bbd98);
    ((Setting*)&DAT_1420bbd98)->Destroy();
  } catch (...) {
    throw;
  }
}
