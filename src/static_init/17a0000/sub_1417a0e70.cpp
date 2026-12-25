// name: Setting_fVATSLightElevation_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9578 is the setting "fVATSLightElevation:VATS")
// sub_1417a0e70: store SettingT<INISettingCollection> vftable into DAT_1420b9578, dispatch vslot 0x10 on sub_14019d780() result, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b9578;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417a0e70(void) {
  try {
    DAT_1420b9578 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    obj->RemoveSetting((void*)&DAT_1420b9578);
    ((Setting*)&DAT_1420b9578)->Destroy();
  } catch (...) {
    throw;
  }
}
