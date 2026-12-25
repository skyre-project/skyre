// name: Setting_fUILogoModel_MouseThreshold_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb530 is the setting "fUILogoModel_MouseThreshold:Interface")
// Sets DAT_1420bb530 to a Setting vtable, calls the singleton's vfunc +0x10 with it, then tears it down.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb530;

extern "C" void sub_1417a8b80() {
  try {
    DAT_1420bb530 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bb530);
    ((Setting*)&DAT_1420bb530)->Destroy();
  } catch (...) {
    throw;
  }
}
