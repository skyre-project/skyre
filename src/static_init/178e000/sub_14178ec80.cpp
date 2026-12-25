// name: Setting_fWaterAudioFadeInSeconds_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b35c0 is the setting "fWaterAudioFadeInSeconds:Audio")
// sub_14178ec80: store SettingT<INISettingCollection> vtable into global, call virtual slot +0x10 on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b35c0;

extern "C" void sub_14178ec80() {
  try {
    DAT_1420b35c0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b35c0);
    ((Setting*)&DAT_1420b35c0)->Destroy();
  } catch (...) {
    throw;
  }
}
