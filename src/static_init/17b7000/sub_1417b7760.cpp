// name: Setting_bUseActorAvoidBox_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d49c0 is the setting "bUseActorAvoidBox:Pathfinding")
// Stores a vtable into DAT_1420d49c0, calls sub_14019d780 and dispatches its vfunc +0x10 on the global's address, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d49c0;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417b7760() {
  try {
    DAT_1420d49c0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d49c0);
    ((Setting*)&DAT_1420d49c0)->Destroy();
  } catch (...) {
    throw;
  }
}
