// name: Setting_fVolumetricLightingPhaseContribution_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d71b0 is the setting "fVolumetricLightingPhaseContribution:Display")
// sub_1417c25c0: set DAT_1420d71b0 vtable, call sub_14019d780()->vfunc[+0x10](obj,&g), then sub_140fc2320(&g)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d71b0;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c25c0() {
  try {
    DAT_1420d71b0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d71b0);
    ((Setting*)&DAT_1420d71b0)->Destroy();
  } catch (...) {
    throw;
  }
}
