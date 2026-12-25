// name: Setting_fRegionSoundPlacementZOffset_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4a58 is the setting "fRegionSoundPlacementZOffset:Audio")
// Stores a vtable pointer into a global, virtual-calls on sub_14019d780()'s result with the global's address, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* DAT_1420b4a58;
extern "C" char DAT_1417ee3f8[];
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141792520() {
  try {
    DAT_1420b4a58 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b4a58);
    ((Setting*)&DAT_1420b4a58)->Destroy();
  } catch (...) {
    throw;
  }
}
