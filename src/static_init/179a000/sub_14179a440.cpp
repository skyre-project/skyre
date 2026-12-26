// name: Setting_fMotionFeedbackMinAngleDelta_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6fc0 is the setting "fMotionFeedbackMinAngleDelta:Animation")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6fc0[];

extern "C" void sub_14179a440() {
    DestroySetting<IniSettings>(DAT_1420b6fc0);
}
