// name: Setting_fDialogZoomOutSeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad998 is the setting "fDialogZoomOutSeconds")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad998[];

extern "C" void sub_14177a650() {
    DestroySetting<GameSettings>(fDialogZoomOutSeconds_Setting);
}
