// name: Setting_fMotionFeedbackMinSpeedDelta_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6fa8 is the setting "fMotionFeedbackMinSpeedDelta:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6fa8[];

extern "C" void sub_14179a4e0() {
    DestroySetting<IniSettings>(fMotionFeedbackMinSpeedDelta_Animation_Setting);
}
