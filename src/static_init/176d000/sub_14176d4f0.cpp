// name: Setting_iPerkHandToHandBlockRecoilChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6870 is the setting "iPerkHandToHandBlockRecoilChance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6870[];

extern "C" void sub_14176d4f0() {
    DestroySetting<GameSettings>(DAT_1420a6870);
}
