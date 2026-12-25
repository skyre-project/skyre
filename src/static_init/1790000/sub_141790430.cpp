// name: Setting_fAudioRumbleBigExponent_audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3cb0 is the setting "fAudioRumbleBigExponent:audio")
// sub_141790430: set vftable on global SettingT<INISettingCollection>, call vfunc +0x10 on singleton, then sub_140fc2320 on exit.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1420b3cb0[];
extern "C" char DAT_1417ee3f8[];

namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141790430() {
    *(void**)DAT_1420b3cb0 = (void*)SettingT_INISettingCollection_vftable;
    SettingGuard g = { DAT_1420b3cb0 };
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420b3cb0);
}
