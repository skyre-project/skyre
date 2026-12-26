// name: Setting_fIronSightsMotionBlur_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5460 is the setting "fIronSightsMotionBlur")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5460[];

extern "C" void sub_141767b90() {
    DestroySetting<GameSettings>(DAT_1420a5460);
}
