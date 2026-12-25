// name: Setting_fUILogoModel_RotationPauseDuration_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb560 is the setting "fUILogoModel_RotationPauseDuration:Interface")
// Stores SettingT<INISettingCollection> vtable into DAT_1420bb560, calls the singleton's vslot 0x10 with it, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1420bb560[];
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417a8cc0() {
  try {
    *(void**)DAT_1420bb560 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)DAT_1420bb560);
    ((Setting*)DAT_1420bb560)->Destroy();
  } catch (...) {
    throw;
  }
}
