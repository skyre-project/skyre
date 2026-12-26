// name: Setting_sBloodSplatterAlpha01OPTFilename_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6de0 is the setting "sBloodSplatterAlpha01OPTFilename")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6de0[];

extern "C" void sub_14176d950() {
    DestroySetting<GameSettings>(DAT_1420a6de0);
}
