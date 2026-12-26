// name: Setting_fFlyingMountTutorialMessageDelay_GENERAL_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b75f0 is the setting "fFlyingMountTutorialMessageDelay:GENERAL")
#include "types/SettingInit.h"
extern "C" char DAT_1420b75f0[];

extern "C" void sub_14179c0c0() {
    DestroySetting<IniSettings>(DAT_1420b75f0);
}
