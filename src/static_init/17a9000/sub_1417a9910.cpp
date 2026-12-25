// name: Setting_fRSMLookAtOnGain_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb858 is the setting "fRSMLookAtOnGain:Interface")
// sub_1417a9910: store SettingT<INISettingCollection> vftable into global, call virtual slot 0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb858;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a9910() {
  try {
    DAT_1420bb858 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bb858);
    ((Setting*)&DAT_1420bb858)->Destroy();
  } catch (...) {
    throw;
  }
}
