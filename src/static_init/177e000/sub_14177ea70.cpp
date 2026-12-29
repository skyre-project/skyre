// name: Setting_sEffectsListDisplayHour_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aefb8 is the setting "sEffectsListDisplayHour")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aefb8[];

extern "C" void sub_14177ea70() {
    DestroySetting<GameSettings>(sEffectsListDisplayHour_Setting);
}
