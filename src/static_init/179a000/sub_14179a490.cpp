// name: Setting_fMotionFeedbackMinSpeed_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6fd8 is the setting "fMotionFeedbackMinSpeed:Animation")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6fd8[];

extern "C" void sub_14179a490() {
    DestroySetting<IniSettings>(DAT_1420b6fd8);
}
