// name: Setting_fMagicBallMaximumDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076b50 is the setting "fMagicBallMaximumDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076b50[];

extern "C" void sub_14173cab0() {
    DestroySetting<GameSettings>(fMagicBallMaximumDistance_Setting);
}
