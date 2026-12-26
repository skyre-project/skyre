// name: Setting_iKillCamLevelOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7f68 is the setting "iKillCamLevelOffset")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7f68[];

extern "C" void sub_14176d130() {
    DestroySetting<GameSettings>(DAT_1420a7f68);
}
