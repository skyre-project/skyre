// name: Setting_fDialogFocalDepthRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad9c8 is the setting "fDialogFocalDepthRange")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad9c8[];

extern "C" void sub_14177a510() {
    DestroySetting<GameSettings>(fDialogFocalDepthRange_Setting);
}
