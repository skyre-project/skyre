// name: Setting_fSandBoxDelayEvalSeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0950 is the setting "fSandBoxDelayEvalSeconds")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0950[];

extern "C" void sub_141754a90() {
    DestroySetting<GameSettings>(DAT_1420a0950);
}
