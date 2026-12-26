// name: Setting_fLowLevelNPCBaseHealthMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8658 is the setting "fLowLevelNPCBaseHealthMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8658[];

extern "C" void sub_141770fb0() {
    DestroySetting<GameSettings>(DAT_1420a8658);
}
