// name: Setting_uStreamingThreshold_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5cd8 is the setting "uStreamingThreshold:Audio")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5cd8[];

extern "C" void sub_1417973d0() {
    DestroySetting<IniSettings>(DAT_1420b5cd8);
}
