// name: Setting_sNoWaitWarnToLeave_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af2e8 is the setting "sNoWaitWarnToLeave")
#include "types/SettingInit.h"
extern "C" char DAT_1420af2e8[];

extern "C" void sub_141783340() {
    DestroySetting<GameSettings>(DAT_1420af2e8);
}
