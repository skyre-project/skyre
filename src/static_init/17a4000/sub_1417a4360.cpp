// name: Setting_fOverShoulderPosZ_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba610 is the setting "fOverShoulderPosZ:Camera")
// sub_1417a4360: init DAT_1420ba610 with vtable 0x1417ee3f8, then vcall +0x10 on sub_14019d780() result and finalize via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba610;

extern "C" void sub_1417a4360() {
  try {
    DAT_1420ba610 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420ba610);
    ((Setting*)&DAT_1420ba610)->Destroy();
  } catch (...) {
    throw;
  }
}
