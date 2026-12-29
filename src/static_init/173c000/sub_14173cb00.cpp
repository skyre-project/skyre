// name: Setting_fMagicBallOptimalDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076b38 is the setting "fMagicBallOptimalDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076b38[];

extern "C" void sub_14173cb00() {
    DestroySetting<GameSettings>(fMagicBallOptimalDistance_Setting);
}
