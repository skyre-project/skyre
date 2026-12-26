// name: Setting_fBuoyancyMultExtremity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a93a8 is the setting "fBuoyancyMultExtremity")
#include "types/SettingInit.h"
extern "C" char DAT_1420a93a8[];

extern "C" void sub_14176e440() {
    DestroySetting<GameSettings>(DAT_1420a93a8);
}
