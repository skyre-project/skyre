// name: Setting_fKillCamLevelFactor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7f80 is the setting "fKillCamLevelFactor")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7f80[];

extern "C" void sub_141767c80() {
    DestroySetting<GameSettings>(DAT_1420a7f80);
}
