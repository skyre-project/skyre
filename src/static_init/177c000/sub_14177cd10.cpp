// name: Setting_sCantChangeResolution_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ace10 is the setting "sCantChangeResolution")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ace10[];

extern "C" void sub_14177cd10() {
    DestroySetting<GameSettings>(sCantChangeResolution_Setting);
}
