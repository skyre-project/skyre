// name: Setting_uWaterAudioSamplePointsToUse_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b35f0 is the setting "uWaterAudioSamplePointsToUse:Audio")
// Sets DAT_1420b35f0's vtable, dispatches through the sub_14019d780 result's slot +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420b35f0[];
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14178edf0() {
  try {
    *(void**)DAT_1420b35f0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420b35f0);
    ((Setting*)DAT_1420b35f0)->Destroy();
  } catch (...) {
    throw;
  }
}
