// name: Setting_sEffectsListDisplayMins_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aef58 is the setting "sEffectsListDisplayMins")
#include "types/SettingInit.h"
extern "C" char DAT_1420aef58[];

extern "C" void sub_14177eb60() {
    DestroySetting<GameSettings>(DAT_1420aef58);
}
