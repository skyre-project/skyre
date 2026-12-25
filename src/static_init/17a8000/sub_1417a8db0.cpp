// name: Setting_fUILogoModel_ThumbstickToZoomSpeed_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb5c0 is the setting "fUILogoModel_ThumbstickToZoomSpeed:Interface")
// Static-init thunk: sets vftable global, calls singleton vfunc +0x10 with &global, then registers its dtor.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb5c0;

extern "C" void sub_1417a8db0() {
  try {
    DAT_1420bb5c0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bb5c0);
    ((Setting*)&DAT_1420bb5c0)->Destroy();
  } catch (...) {
    throw;
  }
}
