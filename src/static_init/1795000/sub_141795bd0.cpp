// name: Setting_fLODTreeMipMapLODBias_SpeedTree_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5e58 is the setting "fLODTreeMipMapLODBias:SpeedTree")
// sub_141795bd0: store SettingT<INISettingCollection> vtable into global, virtual-call singleton with it, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b5e58;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_141795bd0() {
  try {
    DAT_1420b5e58 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b5e58);
    ((Setting*)&DAT_1420b5e58)->Destroy();
  } catch (...) {
    throw;
  }
}
