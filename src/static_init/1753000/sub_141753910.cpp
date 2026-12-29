// name: Setting_fJogInterpolationBetweenWalkAndRun_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a03e0 is the setting "fJogInterpolationBetweenWalkAndRun")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a03e0[];

extern "C" void sub_141753910() {
    DestroySetting<GameSettings>(fJogInterpolationBetweenWalkAndRun_Setting);
}
