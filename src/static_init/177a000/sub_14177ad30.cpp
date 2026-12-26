// name: Setting_fStatsLineScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adb90 is the setting "fStatsLineScale")
#include "types/SettingInit.h"
extern "C" char DAT_1420adb90[];

extern "C" void sub_14177ad30() {
    DestroySetting<GameSettings>(DAT_1420adb90);
}
