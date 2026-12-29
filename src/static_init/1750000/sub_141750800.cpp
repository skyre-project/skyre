// name: Setting_fAIShoutRetryDelaySeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a06b0 is the setting "fAIShoutRetryDelaySeconds")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a06b0[];

extern "C" void sub_141750800() {
    DestroySetting<GameSettings>(fAIShoutRetryDelaySeconds_Setting);
}
