// name: Setting_fUILogoModel_MouseToPanSpeed_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb578 is the setting "fUILogoModel_MouseToPanSpeed:Interface")
// sub_1417a8bd0: stores vtable ptr into DAT_1420bb578, vcall slot 0x10 on sub_14019d780() result, then sub_140fc2320(&DAT_1420bb578).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420bb578;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417a8bd0() {
  try {
    DAT_1420bb578 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bb578);
    ((Setting*)&DAT_1420bb578)->Destroy();
  } catch (...) {
    throw;
  }
}
