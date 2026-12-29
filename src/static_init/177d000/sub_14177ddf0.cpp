// name: Setting_sCreatedPotionNamePrefix_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac888 is the setting "sCreatedPotionNamePrefix")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac888[];

extern "C" void sub_14177ddf0() {
    DestroySetting<GameSettings>(sCreatedPotionNamePrefix_Setting);
}
