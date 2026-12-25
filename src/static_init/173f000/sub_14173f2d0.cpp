// name: Setting_fMaxPickTime_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077838 is the setting "fMaxPickTime:HAVOK")
// Sets the global setting's vtable, calls virtual slot +0x10 on sub_14019d780's result with the global, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_142077838[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14173f2d0(void) {
  try {
    *(void**)DAT_142077838 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(DAT_142077838);
    ((Setting*)DAT_142077838)->Destroy();
  } catch (...) {
    throw;
  }
}
