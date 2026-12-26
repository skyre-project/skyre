// name: Setting_fStatsStarLookAtX_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adb30 is the setting "fStatsStarLookAtX")
#include "types/SettingInit.h"
extern "C" char DAT_1420adb30[];

extern "C" void sub_14177b000() {
    DestroySetting<GameSettings>(DAT_1420adb30);
}
