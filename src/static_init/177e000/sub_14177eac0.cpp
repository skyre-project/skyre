// name: Setting_sEffectsListDisplayHours_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aef70 is the setting "sEffectsListDisplayHours")
#include "types/SettingInit.h"
extern "C" char DAT_1420aef70[];

extern "C" void sub_14177eac0() {
    DestroySetting<GameSettings>(DAT_1420aef70);
}
