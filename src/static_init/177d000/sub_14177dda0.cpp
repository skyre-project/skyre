// name: Setting_sCreatedPoisonNamePrefix_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac8a0 is the setting "sCreatedPoisonNamePrefix")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac8a0[];

extern "C" void sub_14177dda0() {
    DestroySetting<GameSettings>(sCreatedPoisonNamePrefix_Setting);
}
