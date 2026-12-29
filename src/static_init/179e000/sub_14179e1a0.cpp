// name: Setting_bApplyPitchToExtractedMotion_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8270 is the setting "bApplyPitchToExtractedMotion:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8270[];

extern "C" void sub_14179e1a0() {
    DestroySetting<IniSettings>(bApplyPitchToExtractedMotion_Animation_Setting);
}
