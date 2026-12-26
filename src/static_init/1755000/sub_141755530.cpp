// name: Setting_fSandboxSleepStartMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0998 is the setting "fSandboxSleepStartMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0998[];

extern "C" void sub_141755530() {
    DestroySetting<GameSettings>(DAT_1420a0998);
}
