// name: Setting_fDialogFocalDepthStrength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad9e0 is the setting "fDialogFocalDepthStrength")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad9e0[];

extern "C" void sub_14177a560() {
    DestroySetting<GameSettings>(DAT_1420ad9e0);
}
