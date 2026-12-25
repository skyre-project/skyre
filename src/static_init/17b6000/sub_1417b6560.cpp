// name: Setting_fPreferredTriangleMultiplier_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d40d0 is the setting "fPreferredTriangleMultiplier:Pathfinding")
// sub_1417b6560: static-init thunk; set DAT_1420d40d0 to SettingT vftable, register it with singleton via vslot 0x10, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d40d0;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417b6560() {
  try {
    DAT_1420d40d0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420d40d0);
    ((Setting*)&DAT_1420d40d0)->Destroy();
  } catch (...) {
    throw;
  }
}
