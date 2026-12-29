// name: Setting_fLowMagickaTutorialPercentage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa3b0 is the setting "fLowMagickaTutorialPercentage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa3b0[];

extern "C" void sub_141771000() {
    DestroySetting<GameSettings>(fLowMagickaTutorialPercentage_Setting);
}
