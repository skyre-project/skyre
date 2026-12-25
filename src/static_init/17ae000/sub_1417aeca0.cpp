// name: Setting_bEnableTrace_Papyrus_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bcbc0 is the setting "bEnableTrace:Papyrus")
// sub_1417aeca0: set DAT_1420bcbc0 to vtable 1417ee3f8, call getter + vfunc+0x10 registration, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bcbc0;

extern "C" void sub_1417aeca0(void) {
  try {
    DAT_1420bcbc0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bcbc0);
    ((Setting*)&DAT_1420bcbc0)->Destroy();
  } catch (...) {
    throw;
  }
}
