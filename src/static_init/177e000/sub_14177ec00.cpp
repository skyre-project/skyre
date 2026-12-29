// name: Setting_sEffectsListDisplaySecs_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad4d0 is the setting "sEffectsListDisplaySecs")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad4d0[];

extern "C" void sub_14177ec00() {
    DestroySetting<GameSettings>(sEffectsListDisplaySecs_Setting);
}
