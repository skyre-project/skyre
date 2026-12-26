// name: Setting_fSummonDistanceCheckThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aba00 is the setting "fSummonDistanceCheckThreshold")
#include "types/SettingInit.h"
extern "C" char DAT_1420aba00[];

extern "C" void sub_141779c50() {
    DestroySetting<GameSettings>(DAT_1420aba00);
}
