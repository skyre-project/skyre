// name: Setting_bAvoidBoxTriggersFailure_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d49f0 is the setting "bAvoidBoxTriggersFailure:Pathfinding")
// Stores a vtable pointer into DAT_1420d49f0, calls a virtual method on sub_14019d780()'s result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d49f0;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417b7710(void) {
  try {
    DAT_1420d49f0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d49f0);
    ((Setting*)&DAT_1420d49f0)->Destroy();
  } catch (...) {
    throw;
  }
}
