// name: Setting_fMotionFeedbackMinTime_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6ff0 is the setting "fMotionFeedbackMinTime:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6ff0[];

extern "C" void sub_14179a530() {
    DestroySetting<IniSettings>(fMotionFeedbackMinTime_Animation_Setting);
}
