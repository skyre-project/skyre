// name: Setting_bMagicDebug_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4920 is the setting "bMagicDebug:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b4920[];

extern "C" void sub_141791e10() {
    DestroySetting<IniSettings>(DAT_1420b4920);
}
