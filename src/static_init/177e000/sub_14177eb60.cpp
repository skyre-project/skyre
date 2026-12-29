// name: Setting_sEffectsListDisplayMins_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aef58 is the setting "sEffectsListDisplayMins")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aef58[];

extern "C" void sub_14177eb60() {
    DestroySetting<GameSettings>(sEffectsListDisplayMins_Setting);
}
