// name: Setting_fZKeyDelay_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8638 is the setting "fZKeyDelay:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b8638[];

extern "C" void sub_14179f990() {
    DestroySetting<IniSettings>(DAT_1420b8638);
}
