// name: Setting_sHarvest_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aece8 is the setting "sHarvest")
#include "types/SettingInit.h"
extern "C" char DAT_1420aece8[];

extern "C" void sub_141780410() {
    DestroySetting<GameSettings>(DAT_1420aece8);
}
