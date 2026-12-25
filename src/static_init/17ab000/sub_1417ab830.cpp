// name: Setting_fUIRaceSexLight2Z_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc170 is the setting "fUIRaceSexLight2Z:Interface")
// sub_1417ab830: installs vtable into global setting object, calls singleton vfunc+0x10 with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc170;

extern "C" void sub_1417ab830() {
  try {
    DAT_1420bc170 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bc170);
    ((Setting*)&DAT_1420bc170)->Destroy();
  } catch (...) {
    throw;
  }
}
