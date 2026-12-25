// name: Setting_fUIRaceSexLightDimmerValue_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc128 is the setting "fUIRaceSexLightDimmerValue:Interface")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc128;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

// Registers the global setting-vtable pointer, calls the INI collection's vfunc+0x10 with it, then releases it.
extern "C" void sub_1417ab970(void) {
  try {
    DAT_1420bc128 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bc128);
    ((Setting*)&DAT_1420bc128)->Destroy();
  } catch (...) {
    throw;
  }
}
