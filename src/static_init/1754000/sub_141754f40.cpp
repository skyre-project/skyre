// name: Setting_fSandboxDurationMultIdleMarker_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0b00 is the setting "fSandboxDurationMultIdleMarker")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0b00[];

extern "C" void sub_141754f40() {
    DestroySetting<GameSettings>(fSandboxDurationMultIdleMarker_Setting);
}
