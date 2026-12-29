// name: Setting_sAddedEffects_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac8d0 is the setting "sAddedEffects")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac8d0[];

extern "C" void sub_14177bf00() {
    DestroySetting<GameSettings>(sAddedEffects_Setting);
}
