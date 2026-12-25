// name: Setting_fMaxPickTimeDebugVATS_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077880 is the setting "fMaxPickTimeDebugVATS:HAVOK")
// sub_14173f370: stores SettingT<INISettingCollection> vtable into global, calls getter + vslot 0x10 dispatch, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077880;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14173f370(void) {
  try {
    DAT_142077880 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_142077880);
    ((Setting*)&DAT_142077880)->Destroy();
  } catch (...) {
    throw;
  }
}
