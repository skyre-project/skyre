// name: Setting_fLockpickLightZ_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc230 is the setting "fLockpickLightZ:Interface")
// Stores the Setting vtable into DAT_1420bc230, invokes the INI collection's vslot 0x10 with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc230;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417aad90() {
  try {
    DAT_1420bc230 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bc230);
    ((Setting*)&DAT_1420bc230)->Destroy();
  } catch (...) {
    throw;
  }
}
