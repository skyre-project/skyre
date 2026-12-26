// name: Setting_fMotionFeedbackMinTime_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6ff0 is the setting "fMotionFeedbackMinTime:Animation")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6ff0[];

extern "C" void sub_14179a530() {
    DestroySetting<IniSettings>(DAT_1420b6ff0);
}
