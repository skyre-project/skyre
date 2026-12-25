// name: Setting_fDefaultPreferredFactor_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4c58 is the setting "fDefaultPreferredFactor:Pathfinding")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4c58;

// Installs the INISettingCollection vtable in a static slot, calls through the singleton's vfunc +0x10, then runs the slot's cleanup.
extern "C" void sub_1417b7b00() {
  try {
    DAT_1420d4c58 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d4c58);
    ((Setting*)&DAT_1420d4c58)->Destroy();
  } catch (...) {
    throw;
  }
}
