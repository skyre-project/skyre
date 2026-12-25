// name: Setting_fPOVSmootherAvoidNodeCost_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4b88 is the setting "fPOVSmootherAvoidNodeCost:Pathfinding")
// sub_1417b79c0: init SettingT<INISettingCollection> global vtable slot, dispatch via sub_14019d780 result, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4b88;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b79c0() {
  try {
    DAT_1420d4b88 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d4b88);
    ((Setting*)&DAT_1420d4b88)->Destroy();
  } catch (...) {
    throw;
  }
}
