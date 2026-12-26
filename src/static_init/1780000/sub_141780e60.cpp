// name: Setting_sLackRequiredPerksToImprove_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afe10 is the setting "sLackRequiredPerksToImprove")
#include "types/SettingInit.h"
extern "C" char DAT_1420afe10[];

extern "C" void sub_141780e60() {
    DestroySetting<GameSettings>(DAT_1420afe10);
}
