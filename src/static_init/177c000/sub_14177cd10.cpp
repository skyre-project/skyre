// name: Setting_sCantChangeResolution_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ace10 is the setting "sCantChangeResolution")
#include "types/SettingInit.h"
extern "C" char DAT_1420ace10[];

extern "C" void sub_14177cd10() {
    DestroySetting<GameSettings>(DAT_1420ace10);
}
