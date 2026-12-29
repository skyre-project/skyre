// name: Setting_fDialogFocalDepthStrength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad9e0 is the setting "fDialogFocalDepthStrength")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad9e0[];

extern "C" void sub_14177a560() {
    DestroySetting<GameSettings>(fDialogFocalDepthStrength_Setting);
}
