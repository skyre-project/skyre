// name: Setting_iMagicLightMaxCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab148 is the setting "iMagicLightMaxCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab148[];

extern "C" void sub_14177a100() {
    DestroySetting<GameSettings>(iMagicLightMaxCount_Setting);
}
