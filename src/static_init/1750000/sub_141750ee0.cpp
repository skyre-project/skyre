// name: Setting_fAIWaitingforScriptCallback_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a02d8 is the setting "fAIWaitingforScriptCallback")
#include "types/SettingInit.h"
extern "C" char DAT_1420a02d8[];

extern "C" void sub_141750ee0() {
    DestroySetting<GameSettings>(DAT_1420a02d8);
}
