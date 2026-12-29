// name: Setting_bForceAutoVanityMode_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba400 is the setting "bForceAutoVanityMode:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba400[];

extern "C" void sub_1417a3b40() {
    DestroySetting<IniSettings>(bForceAutoVanityMode_Camera_Setting);
}
