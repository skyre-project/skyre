// name: Setting_uAudioThreadSleepTimeMenuMode_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4b90 is the setting "uAudioThreadSleepTimeMenuMode:Audio")
// SettingT<INISettingCollection> static init: register vtable, dispatch to collection, release.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b4b90;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417926a0(void) {
    try {
        DAT_1420b4b90 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b4b90);
        ((Setting*)&DAT_1420b4b90)->Destroy();
    } catch (...) {
        throw;
    }
}
