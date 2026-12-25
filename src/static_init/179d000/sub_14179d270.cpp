// name: Setting_fMagnetismStrafeBaseSpeed_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b78b0 is the setting "fMagnetismStrafeBaseSpeed:Combat")
// sub_14179d270: init global Setting vtable slot, vcall registrar at +0x10, then finalize the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b78b0;

extern "C" void sub_14179d270() {
  try {
    DAT_1420b78b0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b78b0);
    ((Setting*)&DAT_1420b78b0)->Destroy();
  } catch (...) {
    throw;
  }
}
