// name: Setting_fUIRaceSexLight2Y_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc158 is the setting "fUIRaceSexLight2Y:Interface")
// Installs INISettingCollection vtable into DAT_1420bc158, dispatches vfunc+0x10 on the singleton, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc158;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417ab7e0(void) {
  try {
    DAT_1420bc158 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bc158);
    ((Setting*)&DAT_1420bc158)->Destroy();
  } catch (...) {
    throw;
  }
}
