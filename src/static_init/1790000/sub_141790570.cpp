// name: Setting_fAudioRumbleSmallDeadZone_audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3cf8 is the setting "fAudioRumbleSmallDeadZone:audio")
// Stores vtable ptr into DAT_1420b3cf8, calls vfunc+0x10 on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3cf8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct Release {
    void* p;
    Release(void* q) : p(q) {}
    ~Release() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141790570() {
    DAT_1420b3cf8 = (void*)SettingT_INISettingCollection_vftable;
    Release g(&DAT_1420b3cf8);
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b3cf8);
}
