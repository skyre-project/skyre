// name: Setting_iKillCamLevelOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7f68 is the setting "iKillCamLevelOffset")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7f68[];

extern "C" void sub_14176d130() {
    DestroySetting<GameSettings>(iKillCamLevelOffset_Setting);
}
