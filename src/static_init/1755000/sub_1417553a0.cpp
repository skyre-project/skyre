// name: Setting_fSandboxLunchMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0a10 is the setting "fSandboxLunchMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0a10[];

extern "C" void sub_1417553a0() {
    DestroySetting<GameSettings>(fSandboxLunchMin_Setting);
}
