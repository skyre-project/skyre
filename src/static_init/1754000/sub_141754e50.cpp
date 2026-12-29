// name: Setting_fSandboxDurationMultEatSitting_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0b18 is the setting "fSandboxDurationMultEatSitting")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0b18[];

extern "C" void sub_141754e50() {
    DestroySetting<GameSettings>(fSandboxDurationMultEatSitting_Setting);
}
