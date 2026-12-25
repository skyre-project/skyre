// name: Setting_fAudioRumbleSmallExponent_audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3c98 is the setting "fAudioRumbleSmallExponent:audio")
// sub_1417905c0: set global vptr to 0x1417ee3f8, call vfunc+0x10 on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1420b3c98;
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417905c0() {
  try {
    DAT_1420b3c98 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b3c98);
    ((Setting*)&DAT_1420b3c98)->Destroy();
  } catch (...) {
    throw;
  }
}
