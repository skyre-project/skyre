// name: Setting_fRegionRandomSoundPlacementBase_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4a28 is the setting "fRegionRandomSoundPlacementBase:Audio")
// sub_141792480: store SettingT<INISettingCollection> vtable into global, virtual-dispatch on sub_14019d780() result, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b4a28;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141792480() {
  try {
    DAT_1420b4a28 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b4a28);
    ((Setting*)&DAT_1420b4a28)->Destroy();
  } catch (...) {
    throw;
  }
}
