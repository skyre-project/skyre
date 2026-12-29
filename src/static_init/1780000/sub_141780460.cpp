// name: Setting_sHealth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad5c0 is the setting "sHealth")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad5c0[];

extern "C" void sub_141780460() {
    DestroySetting<GameSettings>(sHealth_Setting);
}
