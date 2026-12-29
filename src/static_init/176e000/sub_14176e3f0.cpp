// name: Setting_fBuoyancyMultBody_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9390 is the setting "fBuoyancyMultBody")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9390[];

extern "C" void sub_14176e3f0() {
    DestroySetting<GameSettings>(fBuoyancyMultBody_Setting);
}
