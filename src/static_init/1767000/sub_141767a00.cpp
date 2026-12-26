// name: Setting_fIronSightsDOFRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a53b8 is the setting "fIronSightsDOFRange")
#include "types/SettingInit.h"
extern "C" char DAT_1420a53b8[];

extern "C" void sub_141767a00() {
    DestroySetting<GameSettings>(DAT_1420a53b8);
}
