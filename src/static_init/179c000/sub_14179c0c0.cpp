// name: Setting_fFlyingMountTutorialMessageDelay_GENERAL_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b75f0 is the setting "fFlyingMountTutorialMessageDelay:GENERAL")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b75f0[];

extern "C" void sub_14179c0c0() {
    DestroySetting<IniSettings>(fFlyingMountTutorialMessageDelay_GENERAL_Setting);
}
