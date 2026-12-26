// name: Setting_fKillCamLevelBias_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7f38 is the setting "fKillCamLevelBias")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7f38[];

extern "C" void sub_141767c30() {
    DestroySetting<GameSettings>(DAT_1420a7f38);
}
