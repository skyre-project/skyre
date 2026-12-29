// name: Setting_sKnownEffects_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac8b8 is the setting "sKnownEffects")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac8b8[];

extern "C" void sub_141780dc0() {
    DestroySetting<GameSettings>(sKnownEffects_Setting);
}
