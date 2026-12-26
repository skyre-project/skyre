// name: Setting_fConfidenceCowardly_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420781d0 is the setting "fConfidenceCowardly")
#include "types/SettingInit.h"
extern "C" char DAT_1420781d0[];

extern "C" void sub_141740d80() {
    DestroySetting<GameSettings>(DAT_1420781d0);
}
