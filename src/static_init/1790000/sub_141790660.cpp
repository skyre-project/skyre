// name: Setting_fAudioRumbleSmallLerpMin_audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3cc8 is the setting "fAudioRumbleSmallLerpMin:audio")
// sub_141790660: init INI setting global (vtable store), register via singleton vfunc +0x10, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3cc8;

extern "C" void sub_141790660() {
    try {
        DAT_1420b3cc8 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420b3cc8);
        ((Setting*)&DAT_1420b3cc8)->Destroy();
    } catch (...) {
        throw;
    }
}
