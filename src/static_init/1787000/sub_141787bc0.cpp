// name: Setting_sSpecularityFade_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae6e8 is the setting "sSpecularityFade")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae6e8[];

extern "C" void sub_141787bc0() {
    DestroySetting<GameSettings>(sSpecularityFade_Setting);
}
