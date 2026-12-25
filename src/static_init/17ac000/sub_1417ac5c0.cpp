// name: Setting_fMapWorldCursorMoveArea_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc4e0 is the setting "fMapWorldCursorMoveArea:MapMenu")
// sub_1417ac5c0: store vtable into global, virtual-call on factory object with &global, then call sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc4e0;

extern "C" void sub_1417ac5c0(void) {
  try {
    DAT_1420bc4e0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    o->RemoveSetting(&DAT_1420bc4e0);
    ((Setting*)&DAT_1420bc4e0)->Destroy();
  } catch (...) {
    throw;
  }
}
