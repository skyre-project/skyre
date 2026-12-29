// name: Setting_fBuoyancyMultExtremity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a93a8 is the setting "fBuoyancyMultExtremity")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a93a8[];

extern "C" void sub_14176e440() {
    DestroySetting<GameSettings>(fBuoyancyMultExtremity_Setting);
}
