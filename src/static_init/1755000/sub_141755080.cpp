// name: Setting_fSandboxDurationRangeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0c20 is the setting "fSandboxDurationRangeMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0c20[];

extern "C" void sub_141755080() {
    DestroySetting<GameSettings>(fSandboxDurationRangeMult_Setting);
}
