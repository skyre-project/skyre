// name: Setting_fAIShoutRetryDelaySeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a06b0 is the setting "fAIShoutRetryDelaySeconds")
#include "types/SettingInit.h"
extern "C" char DAT_1420a06b0[];

extern "C" void sub_141750800() {
    DestroySetting<GameSettings>(DAT_1420a06b0);
}
