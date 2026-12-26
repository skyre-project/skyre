// name: Setting_bVatsDebug_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9608 is the setting "bVatsDebug:VATS")
#include "types/SettingInit.h"
extern "C" char DAT_1420b9608[];

extern "C" void sub_1417a0ce0() {
    DestroySetting<IniSettings>(DAT_1420b9608);
}
