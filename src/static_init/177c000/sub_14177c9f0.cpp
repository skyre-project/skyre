// name: Setting_sBrightness_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae310 is the setting "sBrightness")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae310[];

extern "C" void sub_14177c9f0() {
    DestroySetting<GameSettings>(sBrightness_Setting);
}
