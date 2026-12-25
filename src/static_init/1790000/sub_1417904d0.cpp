// name: Setting_fAudioRumbleBigLerpMin_audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3d10 is the setting "fAudioRumbleBigLerpMin:audio")
// sub_1417904d0: set global settings vtable, call vfunc+0x10 on singleton, then release global
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char desc_1417ee3f8[];
extern "C" void* DAT_1420b3d10;

namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)&DAT_1420b3d10)->Destroy(); }
};
}

extern "C" void sub_1417904d0() {
  SettingGuard g;
  DAT_1420b3d10 = (void*)desc_1417ee3f8;
  INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v->RemoveSetting((void*)&DAT_1420b3d10);
}
