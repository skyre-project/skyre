// name: Setting_fLightRecalcTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ed00 is the setting "fLightRecalcTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ed00[];

extern "C" void sub_141753af0() {
    DestroySetting<GameSettings>(fLightRecalcTimer_Setting);
}
