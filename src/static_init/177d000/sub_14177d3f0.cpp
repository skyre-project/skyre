// name: Setting_sChooseSoulGem_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad530 is the setting "sChooseSoulGem")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad530[];

extern "C" void sub_14177d3f0() {
    DestroySetting<GameSettings>(DAT_1420ad530);
}
