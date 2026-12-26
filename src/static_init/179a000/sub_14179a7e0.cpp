// name: Setting_fBetaDeferredKillTimer_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7138 is the setting "fBetaDeferredKillTimer:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b7138[];

extern "C" void sub_14179a7e0() {
    DestroySetting<IniSettings>(DAT_1420b7138);
}
