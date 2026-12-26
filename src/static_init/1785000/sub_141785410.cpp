// name: Setting_sRSMHeadPresets_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ade60 is the setting "sRSMHeadPresets")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMHeadPresets[];

extern "C" void sub_141785410() {
    DestroySetting<GameSettings>(Setting_sRSMHeadPresets);
}
