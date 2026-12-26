// name: Setting_fLowStaminaTutorialPercentage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa3c8 is the setting "fLowStaminaTutorialPercentage")
#include "types/SettingInit.h"
extern "C" char DAT_1420aa3c8[];

extern "C" void sub_141771050() {
    DestroySetting<GameSettings>(DAT_1420aa3c8);
}
