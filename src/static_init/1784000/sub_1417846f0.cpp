// name: Setting_sQuicksaveAbbrev_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae538 is the setting "sQuicksaveAbbrev")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae538[];

extern "C" void sub_1417846f0() {
    DestroySetting<GameSettings>(DAT_1420ae538);
}
