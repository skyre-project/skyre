// name: Setting_iAimingNumIterations_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a63c0 is the setting "iAimingNumIterations")
#include "types/SettingInit.h"
extern "C" char DAT_1420a63c0[];

extern "C" void sub_14176caf0() {
    DestroySetting<GameSettings>(DAT_1420a63c0);
}
