// name: Setting_bReflectExplosions_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3800 is the setting "bReflectExplosions:Water")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3800[];

extern "C" void sub_14178ef90() {
    DestroySetting<IniSettings>(bReflectExplosions_Water_Setting);
}
