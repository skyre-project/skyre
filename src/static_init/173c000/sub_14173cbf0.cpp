// name: Setting_fMagicCasterTargetUpdateInterval_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076ca0 is the setting "fMagicCasterTargetUpdateInterval")
#include "types/SettingInit.h"
extern "C" char DAT_142076ca0[];

extern "C" void sub_14173cbf0() {
    DestroySetting<GameSettings>(DAT_142076ca0);
}
