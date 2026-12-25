// name: Setting_fMaxPickTimeDebug_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077868 is the setting "fMaxPickTimeDebug:HAVOK")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077868;

// Stores SettingT<INISettingCollection> vftable into global, calls virtual +0x10 on sub_14019d780() result, then sub_140fc2320 on the global.
extern "C" void sub_14173f320() {
  try {
    DAT_142077868 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_142077868);
    ((Setting*)&DAT_142077868)->Destroy();
  } catch (...) {
    throw;
  }
}
