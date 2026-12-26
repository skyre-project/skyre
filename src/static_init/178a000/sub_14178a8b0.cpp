// name: Setting_fActionPointsReload_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0b18 is the setting "fActionPointsReload")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0b18[];

extern "C" void sub_14178a8b0() {
    DestroySetting<GameSettings>(DAT_1420b0b18);
}
