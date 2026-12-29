// name: Setting_fMotionFeedbackMinAngleDelta_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6fc0 is the setting "fMotionFeedbackMinAngleDelta:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6fc0[];

extern "C" void sub_14179a440() {
    DestroySetting<IniSettings>(fMotionFeedbackMinAngleDelta_Animation_Setting);
}
