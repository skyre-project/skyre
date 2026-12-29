// name: Setting_sPCControlsTextNone_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b01a0 is the setting "sPCControlsTextNone")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b01a0[];

extern "C" void sub_141783b10() {
    DestroySetting<GameSettings>(sPCControlsTextNone_Setting);
}
