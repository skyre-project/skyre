// name: Setting_fAudioRumblePowerAttackAdj_audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3d58 is the setting "fAudioRumblePowerAttackAdj:audio")
// Stores SettingT<INISettingCollection> vtable into global, invokes vfunc+0x10 on sub_14019d780() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b3d58;

extern "C" void sub_141790520() {
  try {
    DAT_1420b3d58 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b3d58);
    ((Setting*)&DAT_1420b3d58)->Destroy();
  } catch (...) {
    throw;
  }
}
