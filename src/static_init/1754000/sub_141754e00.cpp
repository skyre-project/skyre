// name: Setting_fSandboxDurationBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0aa0 is the setting "fSandboxDurationBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0aa0[];

extern "C" void sub_141754e00() {
    DestroySetting<GameSettings>(fSandboxDurationBase_Setting);
}
