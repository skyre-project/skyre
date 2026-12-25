// name: Setting_fUIPlayerSceneLightDimmerValue_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbee8 is the setting "fUIPlayerSceneLightDimmerValue:Interface")
// Sets INISettingCollection setting vftable into global, dispatches vslot 0x10 on singleton, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbee8;

extern "C" void sub_1417ab470(void) {
  try {
    DAT_1420bbee8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bbee8);
    ((Setting*)&DAT_1420bbee8)->Destroy();
  } catch (...) {
    throw;
  }
}
