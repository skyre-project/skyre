// name: Setting_fFastWalkInterpolationBetweenWalkAndRun_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a03f8 is the setting "fFastWalkInterpolationBetweenWalkAndRun")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a03f8[];

extern "C" void sub_141752830() {
    DestroySetting<GameSettings>(fFastWalkInterpolationBetweenWalkAndRun_Setting);
}
