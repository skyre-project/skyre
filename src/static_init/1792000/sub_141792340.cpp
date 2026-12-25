// name: Setting_fMenuModeFadeOutTime_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4b00 is the setting "fMenuModeFadeOutTime:Audio")
// sub_141792340: static-init thunk; sets global Setting slot to its vtable, registers it via virtual +0x10 on the INI collection, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b4b00;

extern "C" void sub_141792340() {
  try {
    DAT_1420b4b00 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b4b00);
    ((Setting*)&DAT_1420b4b00)->Destroy();
  } catch (...) {
    throw;
  }
}
