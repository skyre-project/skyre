// name: Setting_iDefaultRetryCount_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4c40 is the setting "iDefaultRetryCount:Pathfinding")
// sub_1417b7ba0: install INISettingCollection vtable into DAT_1420d4c40, dispatch via singleton, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4c40;

extern "C" void sub_1417b7ba0() {
  try {
    DAT_1420d4c40 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    o->RemoveSetting((void*)&DAT_1420d4c40);
    ((Setting*)&DAT_1420d4c40)->Destroy();
  } catch (...) {
    throw;
  }
}
