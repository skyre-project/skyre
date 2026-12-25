// name: Setting_uAudioThreadSleepTimeGameMode_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4ba8 is the setting "uAudioThreadSleepTimeGameMode:Audio")
// sub_141792650: set off_1420B4BA8 vtable, call INI singleton vfunc+0x10 with it, then dtor it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b4ba8;

extern "C" void sub_141792650(void) {
    try {
        DAT_1420b4ba8 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting(&DAT_1420b4ba8);
        ((Setting*)&DAT_1420b4ba8)->Destroy();
    } catch (...) {
        throw;
    }
}
