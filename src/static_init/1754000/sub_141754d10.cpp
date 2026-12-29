// name: Setting_fSandboxCylinderTop_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a08c0 is the setting "fSandboxCylinderTop")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a08c0[];

extern "C" void sub_141754d10() {
    DestroySetting<GameSettings>(fSandboxCylinderTop_Setting);
}
