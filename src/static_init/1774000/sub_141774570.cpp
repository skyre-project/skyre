// name: Setting_fSubmergedMaxSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a93c0 is the setting "fSubmergedMaxSpeed")
#include "types/SettingInit.h"
extern "C" char DAT_1420a93c0[];

extern "C" void sub_141774570() {
    DestroySetting<GameSettings>(DAT_1420a93c0);
}
