// name: Setting_fSandboxDurationMultSitting_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0ab8 is the setting "fSandboxDurationMultSitting")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0ab8[];

extern "C" void sub_141754f90() {
    DestroySetting<GameSettings>(fSandboxDurationMultSitting_Setting);
}
