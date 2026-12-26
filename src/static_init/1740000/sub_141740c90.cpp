// name: Setting_fConfidenceAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420781a0 is the setting "fConfidenceAverage")
#include "types/SettingInit.h"
extern "C" char DAT_1420781a0[];

extern "C" void sub_141740c90() {
    DestroySetting<GameSettings>(DAT_1420781a0);
}
