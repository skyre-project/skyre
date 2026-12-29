// name: Setting_sEffectsListDisplayHours_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aef70 is the setting "sEffectsListDisplayHours")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aef70[];

extern "C" void sub_14177eac0() {
    DestroySetting<GameSettings>(sEffectsListDisplayHours_Setting);
}
