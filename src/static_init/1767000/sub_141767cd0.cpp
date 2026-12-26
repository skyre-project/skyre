// name: Setting_fKillCamLevelMaxBias_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7f50 is the setting "fKillCamLevelMaxBias")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7f50[];

extern "C" void sub_141767cd0() {
    DestroySetting<GameSettings>(DAT_1420a7f50);
}
