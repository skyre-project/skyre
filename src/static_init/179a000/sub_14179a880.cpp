// name: Setting_fMovementBlockedTimer_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7108 is the setting "fMovementBlockedTimer:Pathfinding")
// sub_14179a880: store vtable ptr into global, virtual-call result slot +0x10 with &global, then call sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b7108;

extern "C" void sub_14179a880(void) {
  try {
    DAT_1420b7108 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b7108);
    ((Setting*)&DAT_1420b7108)->Destroy();
  } catch (...) {
    throw;
  }
}
