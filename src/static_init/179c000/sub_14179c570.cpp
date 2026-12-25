// name: Setting_fPlayerSunGazeStartTimer_GamePlay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b76d0 is the setting "fPlayerSunGazeStartTimer:GamePlay")
// Initializes the INI setting global's vtable, calls the registered vfunc, then runs the cleanup on exit.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b76d0;
extern "C" char DAT_1417ee3f8[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420b76d0)->Destroy(); }
};
}

extern "C" void sub_14179c570() {
    DAT_1420b76d0 = (void*)SettingT_INISettingCollection_vftable;
    SettingGuard g;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b76d0);
}
