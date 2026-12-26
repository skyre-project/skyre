// name: Setting_sLevelAbbrev_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af090 is the setting "sLevelAbbrev")
#include "types/SettingInit.h"
extern "C" char DAT_1420af090[];

extern "C" void sub_1417811d0() {
    DestroySetting<GameSettings>(DAT_1420af090);
}
