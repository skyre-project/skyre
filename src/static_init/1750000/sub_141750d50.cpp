// name: Setting_fAITrespassWarningTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a02c0 is the setting "fAITrespassWarningTimer")
#include "types/SettingInit.h"
extern "C" char DAT_1420a02c0[];

extern "C" void sub_141750d50() {
    DestroySetting<GameSettings>(DAT_1420a02c0);
}
