// name: Setting_fMaxPathLookAtPointDist_HeadTracking_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6b30 is the setting "fMaxPathLookAtPointDist:HeadTracking")
// sub_141799100: install INISettingCollection vftable in global, virtual-call singleton, then release global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6b30;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141799100() {
  try {
    DAT_1420b6b30 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b6b30);
    ((Setting*)&DAT_1420b6b30)->Destroy();
  } catch (...) {
    throw;
  }
}
